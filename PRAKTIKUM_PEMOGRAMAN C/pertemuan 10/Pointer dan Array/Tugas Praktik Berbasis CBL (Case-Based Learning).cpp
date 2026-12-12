#include <iostream>
#include <iomanip>
#include <limits>
#include <new>

constexpr int MIN_DIM = 1;
constexpr int MAX_DIM = 40;
constexpr int MIN_PIXEL = 0;
constexpr int MAX_PIXEL = 255;

int clampPixel(int val) {
    if (val < MIN_PIXEL) return MIN_PIXEL;
    if (val > MAX_PIXEL) return MAX_PIXEL;
    return val;
}

void bersihkanInput() {
    std::cin.clear();
    std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
}

int bacaIntAman(const char* prompt, int minVal, int maxVal) {
    int nilai = 0;
    while (true) {
        std::cout << prompt;
        if (std::cin >> nilai && nilai >= minVal && nilai <= maxVal) {
            bersihkanInput();
            return nilai;
        }
        std::cout << "Input tidak valid! Masukkan angka antara " << minVal << " sampai " << maxVal << ".\n";
        bersihkanInput();
    }
}

void hapusCitra(int**& citra, int baris) {
    if (citra == nullptr) return;
    for (int i = 0; i < baris; ++i) {
        delete[] citra[i];
        citra[i] = nullptr;
    }
    delete[] citra;
    citra = nullptr;
}

bool alokasiCitra(int**& citra, int baris, int kolom) {
    citra = nullptr;
    int** temp = new (std::nothrow) int*[baris];
    if (temp == nullptr) {
        return false;
    }

    for (int i = 0; i < baris; ++i) {
        temp[i] = nullptr;
    }

    for (int i = 0; i < baris; ++i) {
        temp[i] = new (std::nothrow) int[kolom];
        if (temp[i] == nullptr) {
            hapusCitra(temp, baris);
            return false;
        }
    }

    citra = temp;
    return true;
}

void isiCitraAwal(int** citra, int baris, int kolom) {
    std::cout << "\nMasukkan nilai piksel (" << MIN_PIXEL << "-" << MAX_PIXEL << ") untuk ukuran "
              << baris << "x" << kolom << ":\n";
    for (int i = 0; i < baris; ++i) {
        for (int j = 0; j < kolom; ++j) {
            std::cout << "Piksel [" << i << "][" << j << "] (" << MIN_PIXEL << "-" << MAX_PIXEL << "): ";
            citra[i][j] = bacaIntAman("", MIN_PIXEL, MAX_PIXEL);
        }
    }
}

void tampilkanCitra(const int* const* citra, int baris, int kolom) {
    if (citra == nullptr) {
        std::cout << "Citra kosong.\n";
        return;
    }
    std::cout << "\n--- Citra Grayscale (" << baris << " x " << kolom << ") ---\n";
    for (int i = 0; i < baris; ++i) {
        for (int j = 0; j < kolom; ++j) {
            std::cout << std::setw(4) << citra[i][j];
        }
        std::cout << '\n';
    }
}

void inversCitra(int** citra, int baris, int kolom) {
    if (citra == nullptr) return;
    for (int i = 0; i < baris; ++i) {
        for (int j = 0; j < kolom; ++j) {
            citra[i][j] = clampPixel(MAX_PIXEL - citra[i][j]);
        }
    }
    std::cout << "Operasi invers berhasil diterapkan.\n";
}

void ubahKecerahan(int** citra, int baris, int kolom, int delta) {
    if (citra == nullptr) return;
    for (int i = 0; i < baris; ++i) {
        for (int j = 0; j < kolom; ++j) {
            citra[i][j] = clampPixel(citra[i][j] + delta);
        }
    }
    std::cout << "Perubahan kecerahan (delta = " << delta << ") berhasil diterapkan.\n";
}

void thresholdCitra(int** citra, int baris, int kolom, int ambang) {
    if (citra == nullptr) return;
    for (int i = 0; i < baris; ++i) {
        for (int j = 0; j < kolom; ++j) {
            citra[i][j] = (citra[i][j] >= ambang) ? MAX_PIXEL : MIN_PIXEL;
        }
    }
    std::cout << "Operasi threshold (ambang = " << ambang << ") berhasil diterapkan.\n";
}

void flipHorizontal(int** citra, int baris, int kolom) {
    if (citra == nullptr) return;
    for (int i = 0; i < baris; ++i) {
        int kiri = 0;
        int kanan = kolom - 1;
        while (kiri < kanan) {
            int temp = citra[i][kiri];
            citra[i][kiri] = citra[i][kanan];
            citra[i][kanan] = temp;
            ++kiri;
            --kanan;
        }
    }
    std::cout << "Operasi flip horizontal berhasil diterapkan.\n";
}

void tampilkanStatistik(const int* const* citra, int baris, int kolom) {
    if (citra == nullptr || baris <= 0 || kolom <= 0) {
        std::cout << "Citra tidak tersedia untuk dihitung statistiknya.\n";
        return;
    }

    int nilaiMin = citra[0][0];
    int nilaiMax = citra[0][0];
    long long total = 0;

    for (int i = 0; i < baris; ++i) {
        for (int j = 0; j < kolom; ++j) {
            int p = citra[i][j];
            if (p < nilaiMin) nilaiMin = p;
            if (p > nilaiMax) nilaiMax = p;
            total += p;
        }
    }

    double rataRata = static_cast<double>(total) / static_cast<double>(baris * kolom);

    std::cout << "\n--- Statistik Citra ---\n";
    std::cout << "Minimum   : " << nilaiMin << '\n';
    std::cout << "Maksimum  : " << nilaiMax << '\n';
    std::cout << "Rata-rata : " << std::fixed << std::setprecision(2) << rataRata << '\n';
}

void tampilkanMenu() {
    std::cout << "\n=== MENU PENGOLAHAN CITRA GRAYSCALE ===\n";
    std::cout << "1. Tampilkan Citra\n";
    std::cout << "2. Invers (255 - piksel)\n";
    std::cout << "3. Ubah Kecerahan (+/- delta)\n";
    std::cout << "4. Threshold (Ambang)\n";
    std::cout << "5. Flip Horizontal\n";
    std::cout << "6. Statistik (Min, Max, Rata-rata)\n";
    std::cout << "7. Input Ulang Citra\n";
    std::cout << "0. Keluar\n";
}

int main() {
    int baris = bacaIntAman("Masukkan jumlah baris (1-40): ", MIN_DIM, MAX_DIM);
    int kolom = bacaIntAman("Masukkan jumlah kolom (1-40): ", MIN_DIM, MAX_DIM);

    int** citra = nullptr;
    if (!alokasiCitra(citra, baris, kolom)) {
        std::cerr << "Gagal mengalokasikan memori untuk citra!\n";
        return 1;
    }

    isiCitraAwal(citra, baris, kolom);

    int pilihan = -1;
    while (pilihan != 0) {
        tampilkanMenu();
        pilihan = bacaIntAman("Pilih menu (0-7): ", 0, 7);

        switch (pilihan) {
            case 1:
                tampilkanCitra(citra, baris, kolom);
                break;
            case 2:
                inversCitra(citra, baris, kolom);
                tampilkanCitra(citra, baris, kolom);
                break;
            case 3: {
                int delta = bacaIntAman("Masukkan nilai delta (-255 sampai 255): ", -MAX_PIXEL, MAX_PIXEL);
                ubahKecerahan(citra, baris, kolom, delta);
                tampilkanCitra(citra, baris, kolom);
                break;
            }
            case 4: {
                int ambang = bacaIntAman("Masukkan nilai ambang (0-255): ", MIN_PIXEL, MAX_PIXEL);
                thresholdCitra(citra, baris, kolom, ambang);
                tampilkanCitra(citra, baris, kolom);
                break;
            }
            case 5:
                flipHorizontal(citra, baris, kolom);
                tampilkanCitra(citra, baris, kolom);
                break;
            case 6:
                tampilkanStatistik(citra, baris, kolom);
                break;
            case 7:
                isiCitraAwal(citra, baris, kolom);
                break;
            case 0:
                std::cout << "Membersihkan memori dan keluar dari program...\n";
                break;
            default:
                std::cout << "Pilihan tidak dikenali.\n";
                break;
        }
    }

    hapusCitra(citra, baris);
    return 0;
}