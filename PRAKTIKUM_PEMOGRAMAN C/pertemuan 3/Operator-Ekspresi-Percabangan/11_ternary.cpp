/*
* Contoh 11 - Operator Ternary (?:)
* Bentuk ringkas if-else yang menghasilkan nilai.
*/

#include <iostream>
#include <string>

int main() {
    // 1. Mencari nilai maksimum dari dua variabel
    int a = 10, b = 20;
    int maks = (a > b) ? a : b;
    std::cout << "Nilai maksimum: " << maks << '\n';

    // 2. Menentukan status kelulusan berdasarkan nilai
    int nilai = 80;
    std::string status = (nilai >= 75) ? "LULUS" : "TIDAK LULUS";
    std::cout << "Status: " << status << '\n';

    // 3. Operator ternary bersarang (Nested Ternary)
    int n = 0;
    const char* jenis = (n > 0) ? "positif" : (n < 0 ? "negatif" : "nol");
    std::cout << "Bilangan " << n << " adalah " << jenis << '\n';

    return 0;
}