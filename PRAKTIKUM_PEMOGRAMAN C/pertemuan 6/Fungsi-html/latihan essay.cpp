
#include <iostream>
#include <iomanip>
#include <string>
#include <vector>
#include <limits>
#include <sstream>
#include <cmath>

using namespace std;

// Struktur untuk menyimpan data barang
struct Barang {
    string nama;
    long long harga;
    int jumlah;
    long double subtotal;
};

// Membaca bilangan bulat yang berada dalam rentang tertentu.
// Precondition: batasMin <= batasMaks.
// Postcondition: mengembalikan bilangan valid sesuai rentang.
int bacaInteger(string pesan, int batasMin, int batasMaks) {
    int nilai;

    while (true) {
        cout << pesan;
        cin >> nilai;

        if (cin.fail()) {
            cout << "Input harus berupa angka!\n";
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            continue;
        }

        if (nilai < batasMin || nilai > batasMaks) {
            cout << "Input harus antara "
                 << batasMin << " - " << batasMaks << ".\n";
            continue;
        }

        return nilai;
    }
}

// Membaca nominal uang yang valid.
// Precondition: batasMin <= batasMaks.
// Postcondition: mengembalikan nominal uang yang valid.
long long bacaUang(string pesan, long long batasMin,
                   long long batasMaks) {
    long long uang;

    while (true) {
        cout << pesan;
        cin >> uang;

        if (cin.fail()) {
            cout << "Input harus berupa angka!\n";
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            continue;
        }

        if (uang < batasMin || uang > batasMaks) {
            cout << "Nominal uang tidak valid.\n";
            continue;
        }

        return uang;
    }
}

// Menghitung subtotal satu jenis barang.
// Precondition: harga dan jumlah bernilai positif.
// Postcondition: menghasilkan harga dikali jumlah.
long double hitungSubtotal(long long harga, int jumlah) {
    return static_cast<long double>(harga) * jumlah;
}

// Menentukan persentase diskon berdasarkan subtotal.
// Precondition: subtotal tidak negatif.
// Postcondition: mengembalikan diskon 0, 5, 10, atau 15 persen.
int tentukanDiskon(long double subtotal) {
    if (subtotal >= 500000) {
        return 15;
    } else if (subtotal >= 250000) {
        return 10;
    } else if (subtotal >= 100000) {
        return 5;
    }

    return 0;
}

// Menghitung nominal diskon.
// Precondition: subtotal tidak negatif dan diskon 0-100.
// Postcondition: menghasilkan nominal potongan harga.
long double hitungNominalDiskon(long double subtotal,
                                int persen) {
    return subtotal * persen / 100.0L;
}

// Menghitung pajak 11 persen setelah diskon.
// Precondition: dasar pajak tidak negatif.
// Postcondition: menghasilkan nominal pajak.
long double hitungPajak(long double setelahDiskon) {
    return setelahDiskon * 0.11L;
}

// Mengubah angka menjadi format uang Indonesia.
// Precondition: nominal tidak negatif.
// Postcondition: menghasilkan teks dengan titik ribuan dan koma desimal.
string formatUang(long double nominal) {
    ostringstream output;

    output << fixed << setprecision(2)
           << nominal;

    string hasil = output.str();

    size_t posisi = hasil.find('.');

    if (posisi == string::npos) {
        return hasil;
    }

    string angka = hasil.substr(0, posisi);
    string desimal = hasil.substr(posisi + 1);

    for (int i = static_cast<int>(angka.length()) - 3;
         i > 0; i -= 3) {
        angka.insert(i, ".");
    }

    return angka + "," + desimal;
}

// Mencetak struk transaksi.
// Precondition: seluruh data transaksi sudah dihitung.
// Postcondition: struk transaksi ditampilkan.
void cetakStruk(const vector<Barang>& daftar,
                long double subtotal,
                int persenDiskon,
                long double diskon,
                long double pajak,
                long double total,
                long long pembayaran,
                long double kembalian) {

    cout << "\n";
    cout << "============================================\n";
    cout << "              STRUK PEMBELIAN               \n";
    cout << "============================================\n";

    for (size_t i = 0; i < daftar.size(); ++i) {
        cout << "\nBarang  : " << daftar[i].nama << '\n';
        cout << "Harga   : Rp" << formatUang(daftar[i].harga) << '\n';
        cout << "Jumlah  : " << daftar[i].jumlah << '\n';
        cout << "Subtotal: Rp" << formatUang(daftar[i].subtotal) << '\n';
    }

    cout << "\n--------------------------------------------\n";
    cout << "Subtotal       : Rp" << formatUang(subtotal) << '\n';
    cout << "Diskon (" << persenDiskon << "%) : Rp"
         << formatUang(diskon) << '\n';
    cout << "Pajak (11%)    : Rp" << formatUang(pajak) << '\n';
    cout << "--------------------------------------------\n";
    cout << "TOTAL          : Rp" << formatUang(total) << '\n';
    cout << "Pembayaran     : Rp" << formatUang(pembayaran) << '\n';
    cout << "Kembalian      : Rp" << formatUang(kembalian) << '\n';
    cout << "============================================\n";
    cout << "          TERIMA KASIH TELAH BELANJA        \n";
    cout << "============================================\n";
}

// Fungsi utama hanya mengatur alur program.
// Precondition: program dijalankan.
// Postcondition: transaksi diproses sampai pengguna memilih keluar.
int main() {
    int pilihan;

    do {
        cout << "\n================================\n";
        cout << "       PROGRAM KASIR TOKO       \n";
        cout << "================================\n";
        cout << "1. Transaksi Baru\n";
        cout << "2. Keluar\n";
        cout << "================================\n";

        pilihan = bacaInteger("Pilih menu: ", 1, 2);

        if (pilihan == 1) {
            int banyakBarang;

            banyakBarang = bacaInteger(
                "\nJumlah jenis barang: ", 1, 100
            );

            vector<Barang> daftar;

            long double subtotal = 0;

            for (int i = 0; i < banyakBarang; ++i) {
                Barang barang;

                cout << "\nBarang ke-" << i + 1 << '\n';

                cout << "Nama barang: ";
                cin >> ws;
                getline(cin, barang.nama);

                barang.harga = bacaUang(
                    "Harga satuan (Rp1.000 - Rp100.000.000): ",
                    1000, 100000000
                );

                barang.jumlah = bacaInteger(
                    "Jumlah barang (1 - 1.000): ", 1, 1000
                );

                barang.subtotal = hitungSubtotal(
                    barang.harga, barang.jumlah
                );

                subtotal += barang.subtotal;

                daftar.push_back(barang);
            }

            int persenDiskon = tentukanDiskon(subtotal);

            long double diskon = hitungNominalDiskon(
                subtotal, persenDiskon
            );

            long double setelahDiskon = subtotal - diskon;

            long double pajak = hitungPajak(setelahDiskon);

            long double total = setelahDiskon + pajak;

            cout << "\nTotal pembayaran: Rp"
                 << formatUang(total) << '\n';

            long long pembayaran;

            do {
                pembayaran = bacaUang(
                    "Masukkan pembayaran: Rp",
                    0, numeric_limits<long long>::max()
                );

                if (pembayaran < total) {
                    cout << "Pembayaran kurang Rp"
                         << formatUang(total - pembayaran)
                         << ". Silakan bayar kembali.\n";
                }

            } while (pembayaran < total);

            long double kembalian = pembayaran - total;

            cetakStruk(
                daftar,
                subtotal,
                persenDiskon,
                diskon,
                pajak,
                total,
                pembayaran,
                kembalian
            );
        }

    } while (pilihan != 2);

    cout << "\nTerima kasih. Program kasir selesai.\n";

    return 0;
}
