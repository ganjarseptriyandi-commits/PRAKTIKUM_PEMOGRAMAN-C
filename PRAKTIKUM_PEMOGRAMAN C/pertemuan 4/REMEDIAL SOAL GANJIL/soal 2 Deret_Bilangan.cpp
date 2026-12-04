
#include <iostream>
#include <iomanip>
using namespace std;

int main() {
    int n;
    int suku = 3;
    int jumlah = 0;
    int genap = 0;
    double rata_rata;

    // Input jumlah suku
    cin >> n;

    // Validasi input
    if (n < 1 || n > 40) {
        cout << "Input tidak valid!" << endl;
        return 0;
    }

    cout << "Deret : ";

    // Membentuk deret menggunakan FOR
    for (int i = 1; i <= n; i++) {
        cout << suku << " ";
        jumlah = jumlah + suku;

        // Menghitung banyak suku genap
        if (suku % 2 == 0) {
            genap++;
        }

        // Membentuk suku berikutnya
        suku = suku + 5;
    }

    // Menghitung rata-rata
    rata_rata = (double)jumlah / n;

    // Menampilkan hasil
    cout << endl;
    cout << "Jumlah : " << jumlah << endl;
    cout << fixed << setprecision(2);
    cout << "Rata-rata : " << rata_rata << endl;
    cout << "Genap : " << genap << endl;

    return 0;
}
