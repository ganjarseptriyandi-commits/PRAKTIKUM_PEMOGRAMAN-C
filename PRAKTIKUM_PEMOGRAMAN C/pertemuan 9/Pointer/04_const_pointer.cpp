/*
* Contoh 04 - const dan Pointer
* const int* -> nilai tidak boleh diubah melalui pointer
* int* const -> pointer tidak boleh diarahkan ke objek lain
* const int* const -> keduanya tidak boleh diubah
*/
#include <iostream>

int main() {
	int nilai = 10;
	int lain = 20;

	const int* p1 = &nilai;				 // pointer ke const
	std::cout << "*p1 = " << *p1 << '\n';
	p1 = &lain; 						// boleh: pindah objek
	std::cout << "*p1 setelah pindah = " << *p1 << '\n';

	int* const p2 = &nilai; 			// pointer const
	*p2 = 15; 							// boleh: ubah nilai
	std::cout << "nilai setelah *p2 = 15: " << nilai << '\n';

	const int* const p3 = &nilai;		// keduanya const
	std::cout << "*p3 = " << *p3 << '\n';
	
	// *p1 = 99; // error: nilai melalui p1 const
	// p2 = &lain; // error: p2 const
	// *p3 = 99; // error
	// p3 = &lain; // error
	
	return 0;
}