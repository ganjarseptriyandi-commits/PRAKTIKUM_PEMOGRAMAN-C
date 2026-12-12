/*
* Contoh 01 - Alamat Memori dan Pointer Dasar
* Operator & menghasilkan alamat, operator * mengakses nilai di alamat itu.
*/
#include <iostream>

int main() {
	int x = 42;
	int* p = &x; // p menyimpan alamat x

	std::cout << "x         = " << x << '\n';
	std::cout << "&x        = " << &x << '\n';
	std::cout << "p         = " << p << '\n';
	std::cout << "*p        = " << *p << '\n';

	std::cout << " sizeof(int)  = " << sizeof(int) << '\n';
	std::cout << " sizeof(p)    = " << sizeof(p) << '\n';

	// Alamat dapat diperlakukan sebagai bilangan untuk demo.
	std::cout << " alamat (desimal) = "
	          << reinterpret_cast <unsigned long long>(p) << '\n';

	return 0;
}