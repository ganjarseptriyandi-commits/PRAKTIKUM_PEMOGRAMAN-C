/*
* Contoh 14 - Matriks Dinamis dengan Pointer ke Pointer
* int** dipakai untuk matriks yang jumlah baris/kolomnya ditentukan saat
* program berjalan. Setiap baris dialokasikan terpisah.
*/
#include <iostream>

int** buatMatriks(int baris, int kolom) {
	int** m = new int*[baris];
	for (int i = 0; i < baris; ++i) {
		m[i] = new int[kolom](); 		// setiap baris bernilai awal 0
	}
	return m;
}

void isiMatriks(int** m, int baris, int kolom) {
	for (int i = 0; i < baris; ++i) {
		for (int j = 0; j < kolom; ++j) {
			m[i][j] = (i + 1) * (j + 1);
		}
	}
}
void cetakMatriks(int** m, int baris, int kolom) {
	for (int i = 0; i < baris; ++i) {
		for (int j = 0; j < kolom; ++j) {
			std::cout << m[i][j] << '\t';
		}
		std::cout << '\n';
	}
}

void hapusMatriks(int**& m, int baris) {
	for (int i = 0; i < baris; ++i) {
		delete[] m[i]; 			// hapus setiap baris
	}
	delete[] m; 				// hapus array pointer baris
	m = nullptr;
}
int main() {
	int baris = 3;
	int kolom = 4;
	
	int** m = buatMatriks(baris, kolom);
	isiMatriks(m, baris, kolom);
	
	std::cout << "Matriks " << baris << " x " << kolom << ":\n";
	cetakMatriks(m, baris, kolom);
	
	hapusMatriks(m, baris);
	std::cout << "Setelah dihapus, m == nullptr? "
	          << (m == nullptr ? "ya" : "tidak") << '\n';
	
	return 0;
}