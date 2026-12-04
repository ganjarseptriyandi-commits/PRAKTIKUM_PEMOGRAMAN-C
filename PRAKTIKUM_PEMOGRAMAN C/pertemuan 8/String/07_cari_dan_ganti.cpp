
/*
* Contoh 07 - Mencari dan Mengganti Semua Kemunculan
* find() mengembalikan indeks kemunculan pertama atau std::string::npos.
* Setelah replace, pos harus digeser agar tidak mengulang kata yang sama.
*/
#include <iostream>
#include <string>

std::size_t gantiSemua(std::string& teks,
					const std::string& cari,
					const std::string& ganti) {
	if (cari.empty()) {
		
		return 0;
	}

	std::size_t jumlah = 0;
	std::size_t pos = 0;

	while ((pos = teks.find(cari, pos)) != std::string::npos) {
		teks.replace(pos, cari.size(), ganti);
		pos += ganti.size(); // lewati hasil penggantian
		++jumlah;

	}

	return jumlah;

}
	
int main() {
	std::string teks = "Sate ayam, sate kambing, dan sate padang.";
	std::cout << "Sebelum: " << teks << '\n';
	std::size_t n = gantiSemua(teks, "sate", "satay");
	std::cout << "Setelah: " << teks << '\n';
	std::cout << "Jumlah penggantian: " << n << '\n';

	std::size_t pos = teks.rfind("satay");
	std::cout << "Kemunculan terakhir 'satay' di indeks " << pos << '\n';
		
	if (teks.find("rendang") == std::string::npos) {
		std::cout << "'rendang' tidak ditemukan (npos).\n";
}

return 0;

}
