/*
* Contoh 02 - Dereference dan Modifikasi Nilai
* Dua pointer dapat menunjuk objek yang sama; perubahan melalui satu pointer
* terlihat melalui pointer lain dan melalui variabel aslinya.
*/
#include <iostream>

int main() {
	int x = 10;
	int* p = &x;

	std::cout << "Awal: x = " << x << ", *p = " << *p << '\n';

	*p = 25; 				// ubah x melalui pointer
	std::cout << "Setelah *p = 25: x = " << x << '\n';

	int y = 7;

	p = &y; 				// p sekarang menunjuk y
	*p += 5; 				// y = y + 5
	std::cout << "y = " << y << ", *p = " << *p << '\n';
	
	int* q = p; 			// q menunjuk objek yang sama
	*q = 100;
	std::cout << "Setelah *q = 100: y = " << y
	          << ", *p = " << *p << '\n';
	
	// x tidak terpengaruh karena p sudah tidak menunjuk x.
	std::cout << "x tetap = " << x << '\n';

	return 0;
}