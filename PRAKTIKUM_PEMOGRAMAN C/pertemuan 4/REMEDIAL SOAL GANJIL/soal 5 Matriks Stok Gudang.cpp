
#include <iostream>
using namespace std;

int main() {
    int stok[3][4];
    int totalGudang[3] = {0, 0, 0};
    int totalBarang[4] = {0, 0, 0, 0};
    int totalSemua = 0;

    // Input data stok
    for (int i = 0; i < 3; i++) {
    for (int j = 0; j < 4; j++) {
    cin >> stok[i][j];

        // Validasi stok tidak boleh negatif
        if (stok[i][j] < 0) {
            cout << "Stok tidak boleh negatif!" << endl;
            return 0;
        }

        // Menghitung total gudang
        totalGudang[i] += stok[i][j];

        // Menghitung total barang
        totalBarang[j] += stok[i][j];

        // Menghitung seluruh stok
        totalSemua += stok[i][j];
        }
    }

    // Menampilkan total setiap gudang
    for (int i = 0; i < 3; i++) {
    	cout << "Total gudang " << i + 1 << " : " << totalGudang[i] << endl;
    }

    // Menampilkan total setiap barang
    for (int j = 0; j < 4; j++) {
        cout << "Total barang " << j + 1 << " : " << totalBarang[j] << endl;
    }

    // Menampilkan total seluruh stok
          cout << "Total semua    : " << totalSemua << endl;

    // Mencari gudang dengan stok terbesar
    int terbesar = totalGudang[0];
    int nomorGudang = 1;

    for (int i = 1; i < 3; i++) {
        if (totalGudang[i] > terbesar) {
            terbesar = totalGudang[i];
            nomorGudang = i + 1;
        }
    }

    cout << "Gudang terbesar: gudang " << nomorGudang << " (" << terbesar << ")" << endl;

    return 0;
}