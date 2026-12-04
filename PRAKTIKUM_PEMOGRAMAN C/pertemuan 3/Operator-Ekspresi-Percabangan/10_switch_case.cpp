/*
* Contoh 10 - Percabangan switch-case
* Cocok untuk pemilihan berdasarkan nilai integral/karakter yang diskret.
*/
#include <iostream>

int main() {
    int pilihan = 2;
    std::cout << "Menu:\n"
              << "1. Lihat saldo\n"
              << "2. Transfer\n"
              << "3. Bayar tagihan\n\n";
    std::cout << "Pilihan Anda: " << pilihan << "\n\n";

    // 1. Contoh switch-case standar
    switch (pilihan) {
        case 1:
            std::cout << "Menampilkan saldo...\n";
            break;
        case 2:
            std::cout << "Memulai proses transfer...\n";
            break;
        case 3:
            std::cout << "Membuka menu pembayaran tagihan...\n";
            break;
        default:
            std::cout << "Pilihan tidak valid.\n";
            break;
    }

    // 2. Fall-through yang disengaja untuk huruf kecil dan besar
    char jawab = 'y';
    switch (jawab) {
        case 'y':
        case 'Y':
            std::cout << "Anda menjawab YA.\n";
            break;
        case 'n':
        case 'N':
            std::cout << "Anda menjawab TIDAK.\n";
            break;
        default:
            std::cout << "Jawaban tidak dikenali.\n";
            break;
    }

    // 3. Penggunaan atribut [[fallthrough]] (C++17)
    int k = 1;
    std::cout << "Tanpa break: ";
    switch (k) {
        case 1:
            std::cout << "Satu ";
            [[fallthrough]];
        case 2:
            std::cout << "Dua ";
            [[fallthrough]];
        case 3:
            std::cout << "Tiga ";
            [[fallthrough]];
        default:
            break;
    }
    std::cout << '\n';

    return 0;
}