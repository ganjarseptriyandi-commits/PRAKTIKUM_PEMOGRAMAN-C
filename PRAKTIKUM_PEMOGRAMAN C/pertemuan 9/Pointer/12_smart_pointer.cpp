/*
* Contoh 12 - Smart Pointer: unique_ptr
* unique_ptr memiliki objek secara eksklusif dan menghapusnya otomatis
* ketika keluar dari scope (RAII). Tidak ada delete manual.
*/
#include <iostream>
#include <memory>
#include <utility>
std::unique_ptr<int[]> buatArray(int n) {
	return std::make_unique<int[]>(n); 				// nilai awal 0
}
int main() {
	const int n = 5;
	auto data = buatArray(n);
	
	for (int i = 0; i < n; ++i) {
		data[i] = (i + 1) * 10;
	}
	
	std::cout << "Isi: ";
	for (int i = 0; i < n; ++i) {
		std::cout << data[i] << ' ';
	}
	std::cout << '\n';
	
	std::unique_ptr<int> p = std::make_unique<int>(42);
	std::cout << "*p = " << *p << '\n';
	
	std::unique_ptr<int> q = std::move(p); 		// kepemilikan dipindahkan
	std::cout << "p setelah move: " << (p ? "masih ada" : "kosong") << '\n';
	std::cout << "*q = " << *q << '\n';

	// Tidak perlu delete; semuanya dibersihkan saat scope berakhir.
	
	return 0;
}