
/*
* Contoh 02 - Input String: operator >> vs std::getline
* std::cin >> kata berhenti pada spasi pertama.
* std::getline(cin, baris) membaca satu baris utuh, termasuk spasi.
* Setelah membaca angka dengan >>, sisa newline harus dibuang sebelum getline.
*/
#include <iostream>
#include <limits>
#include <string>

int main() {
	std::string namaDepan;
	std::cout << "Nama depan: ";
	std::cin >> namaDepan; // berhenti di spasi
	std::cout << "Terbaca oleh >>: [" << namaDepan << "]\n";

	// Buang sisa baris (termasuk newline) agar getline berikutnya bersih.
	std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');

	std::string namaLengkap;
	std::cout << "Nama lengkap: ";
	std::getline(std::cin, namaLengkap);
	std::cout << "Terbaca oleh getline: [" << namaLengkap << "]\n";

	int umur;
	std::cout << "Umur: ";
	std::cin >> umur;
	std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
	
	std::string alamat;
	std::cout << "Alamat: ";
	std::getline(std::cin, alamat);
	std::cout << "Umur " << umur << ", alamat [" << alamat << "]\n";
	
	return 0;
}
