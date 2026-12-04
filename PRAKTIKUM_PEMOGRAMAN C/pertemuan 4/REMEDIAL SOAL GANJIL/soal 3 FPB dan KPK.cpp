
#include <iostream>
using namespace std; //Supaya tidak memakai std::

// Fungsi menghitung FPB menggunakan algoritma Euclid
int fpb(int a, int b) {
    while (b != 0) {
        int sisa = a % b;
        a = b;
        b = sisa;
    }

    return a;
}

// Fungsi menghitung KPK
long long kpk(int a, int b) {
    return (long long)(a / fpb(a, b)) * b;
}

int main() {
    int a, b;

    // Input dua bilangan
    cin >> a >> b;

    // Validasi input
    if (a < 1 || a > 1000 || b < 1 || b > 1000) {
        cout << "Input tidak valid!" << endl;
        return 0;
    }

    // Memanggil fungsi
    cout << "FPB : " << fpb(a, b) << endl;
    cout << "KPK : " << kpk(a, b) << endl;

    return 0;
}