
/*
* Contoh 01 - String Dasar: Array char vs std::string
* String adalah deretan karakter. Di C++ ada dua representasi utama:
* 1. array char yang diakhiri '\0' (gaya C)
* 2. std::string (gaya C++ modern, mengelola memori otomatis)
*/
#include <cstring>
#include <iostream>
#include <string>
int main() {
	// Array char: ukuran harus cukup untuk karakter + '\0'.
	char namaC[] = "Budi"; // 5 byte: 'B','u','d','i','\0'
	std::string namaCpp = "Budi"; // panjang 4, tanpa '\0' yang terlihat

	std::cout << "Array char : " << namaC << '\n';
	std::cout << "std::string: " << namaCpp << '\n';
	std::cout << "strlen(namaC) = " << std::strlen(namaC) << '\n';
	std::cout << "sizeof(namaC) = " << sizeof(namaC) << '\n';
	std::cout << "namaCpp.size() = " << namaCpp.size() << '\n';
	
	// Keduanya dapat diubah per karakter.
	namaC[0] = 'D';
	namaCpp[0] = 'D';
	std::cout << "Setelah diubah: " << namaC << " | " << namaCpp << '\n';
	
	// std::string mudah digabung dan dibandingkan.
	std::string sapaan = "Halo, " + namaCpp + "!";
	std::cout << sapaan << '\n';
	if (namaCpp == "Dudi") {
	std::cout << "Perbandingan std::string memakai ==\n";
	}
	return 0;
}
