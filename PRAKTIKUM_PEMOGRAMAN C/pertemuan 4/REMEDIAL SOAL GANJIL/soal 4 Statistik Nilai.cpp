
#include <iostream>
#include <iomanip>
using namespace std;

// Fungsi menghitung total nilai
long long total(const int data[], int n) {
    long long hasil = 0;

    for (int i = 0; i < n; i++) {
        hasil += data[i];
    }

    return hasil;
}

// Fungsi menghitung rata-rata
double rataRata(const int data[], int n) {
    return (double)total(data, n) / n;
}

// Fungsi mencari nilai maksimum
int maksimum(const int data[], int n) {
    int max = data[0];

    for (int i = 1; i < n; i++) {
        if (data[i] > max) {
            max = data[i];
        }
    }

    return max;
}

// Fungsi mencari nilai minimum
int minimum(const int data[], int n) {
    int min = data[0];

    for (int i = 1; i < n; i++) {
        if (data[i] < min) {
            min = data[i];
        }
    }

    return min;
}

// Fungsi menghitung nilai di bawah rata-rata
int diBawahRataRata(const int data[], int n) {
    double rata = rataRata(data, n);
    int hitung = 0;

    for (int i = 0; i < n; i++) {
        if (data[i] < rata) {
            hitung++;
        }
    }

    return hitung;
}

// Fungsi mengurutkan nilai menggunakan Bubble Sort
void urutNaik(int data[], int n) {
    for (int i = 0; i < n - 1; i++) {
        for (int j = 0; j < n - 1 - i; j++) {
            if (data[j] > data[j + 1]) {
                int sementara = data[j];
                data[j] = data[j + 1];
                data[j + 1] = sementara;
            }
        }
    }
}

int main() {
    int n;
    int data[100];

    // Input jumlah data
    cin >> n;

    if (n < 1 || n > 100) {
        cout << "Jumlah data tidak valid!" << endl;
        return 0;
    }

    // Input nilai
    for (int i = 0; i < n; i++) {
        cin >> data[i];
    }

    // Menghitung statistik sebelum pengurutan
    long long hasilTotal = total(data, n);
    double hasilRata = rataRata(data, n);
    int hasilMax = maksimum(data, n);
    int hasilMin = minimum(data, n);
    int hasilBawah = diBawahRataRata(data, n);

    // Mengurutkan data
    urutNaik(data, n);

    // Menampilkan hasil
    cout << fixed << setprecision(2);
    
    cout << "Total : " << hasilTotal << endl;
    cout << "Rata-rata : " << hasilRata << endl;
    cout << "Maksimum : " << hasilMax << endl;
    cout << "Minimum : " << hasilMin << endl;
    cout << "Di bawah rata-rata : " << hasilBawah << endl;
    cout << "Terurut : ";
    for (int i = 0; i < n; i++) {
        cout << data[i] << " ";
    }

    cout << endl;

    return 0;
}
