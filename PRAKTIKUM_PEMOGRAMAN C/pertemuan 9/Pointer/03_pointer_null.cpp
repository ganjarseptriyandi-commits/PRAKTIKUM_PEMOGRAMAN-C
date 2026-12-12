/*
* Contoh 03 - Pointer Null dan Pemeriksaan Keamanan
* nullptr menandakan pointer tidak menunjuk objek apa pun.
* Dereference pointer null adalah perilaku tidak terdefinisi (biasanya crash).
*/
#include <iostream>

void cetakNilai(const int* p) {
	if (p == nullptr) {
		std::cout << "(pointer kosong)\n";
		return;
	}
	std::cout << "Nilai = " << *p << '\n';
}

int main() {
	int* p = nullptr;
	if (p == nullptr) {
		std::cout << "p belum menunjuk objek apa pun.\n";
	}
	int x = 5;
	p = &x;
	if (p != nullptr) {
		std::cout << "p menunjuk x, *p = " << *p << '\n';
	}
	
	cetakNilai(p);
	cetakNilai(nullptr);
	
	p = nullptr; 					// kebiasaan baik setelah pointer tidak dipakai
	std::cout << "p dikosongkan kembali.\n";
	
	// *p = 10; 					// JANGAN: dereference nullptr
	return 0;
}