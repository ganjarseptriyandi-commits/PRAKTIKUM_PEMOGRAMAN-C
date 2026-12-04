
#include <iostream>
#include <iomanip>
using namespace std;

int main() {
    char kode;
    int jumlah, hari;
    string kategori;
    int harga;
    double subtotal, diskon, total;

    // Input data
    cout << "=== KASIR TIKET BIOSKOP ===" << endl;
    cout << "Kode kategori (A/D/L) : "; cin >> kode;
    cout << "Jumlah tiket (1-10)   : "; cin >> jumlah;
    cout << "Hari kunjungan (1-7)  : "; cin >> hari;

    // Menentukan kategori dan harga
    if (kode == 'A' || kode == 'a') {
        kategori = "Anak";
        harga = 25000;
    }
    else if (kode == 'D' || kode == 'd') {
        kategori = "Dewasa";
        harga = 50000;
    }
    else if (kode == 'L' || kode == 'l') {
        kategori = "Lansia";
        harga = 35000;
    }
    else {
        cout << "Kode kategori tidak valid!" << endl;
        return 0;
    }

    // Validasi jumlah dan hari
    if (jumlah < 1 || jumlah > 10) {
        cout << "Jumlah tiket harus 1-10!" << endl;
        return 0;
    }

    if (hari < 1 || hari > 7) {
        cout << "Hari harus 1-7!" << endl;
        return 0;
    }

    // Menghitung subtotal
    subtotal = harga * jumlah;

    // Menghitung diskon
    if (hari >= 1 && hari <= 4) {
        diskon = subtotal * 0.10;
    }
    else {
        diskon = 0;
    }

    // Menghitung total
    total = subtotal - diskon;

    // Menampilkan hasil
    cout << fixed << setprecision(0);

    cout << "\n=== STRUK PEMBELIAN ===" << endl;
    cout << "Kategori       : " << kategori << endl;
    cout << "Harga satuan   : Rp " << harga << endl;
    cout << "Jumlah tiket   : " << jumlah << endl;
    cout << "Subtotal       : Rp " << subtotal << endl;
    cout << "Diskon         : Rp " << diskon << endl;
    cout << "Total bayar    : Rp " << total << endl;

    return 0;
}
