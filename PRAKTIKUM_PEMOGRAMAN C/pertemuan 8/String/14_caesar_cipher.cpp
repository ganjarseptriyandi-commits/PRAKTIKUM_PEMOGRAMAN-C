/*
* Contoh 14 - Caesar Cipher
* Setiap huruf digeser sejauh k posisi dalam alfabet, melingkar dari z ke a.
* Huruf non-alfabet tidak diubah. Dekripsi = geser dengan -k.
*/
#include <iostream>
#include <string>

std::string geser(const std::string& teks, int k) {
	k = ((k % 26) + 26) % 26; // tangani k negatif
	std::string hasil = teks;

	for (char& c : hasil) {
		if (c >= 'A' && c <= 'Z') {
		c = static_cast<char>('A' + (c - 'A' + k) % 26);
		} else if (c >= 'a' && c <= 'z') {
			c = static_cast<char>('a' + (c - 'a' + k) % 26);
		}
		// karakter lain dibiarkan
	}
	return hasil;

}

int main() {
	std::string teks;
	int k;

	std::cout << "Teks: ";
	std::getline(std::cin, teks);
	std::cout << "Geser (k): ";
	std::cin >> k;

	std::string sandi = geser(teks, k);
	std::string asli = geser(sandi, -k);
	std::cout << "Asli : " << teks << '\n';
	std::cout << "Terenkripsi: " << sandi << '\n';
	std::cout << "Didekripsi : " << asli << '\n';

	return 0;

}