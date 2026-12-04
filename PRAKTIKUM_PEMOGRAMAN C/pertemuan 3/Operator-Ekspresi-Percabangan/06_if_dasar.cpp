/*
* Contoh 06 - Percabangan if Dasar
* Menampilkan pesan hanya jika kondisi bernilai true.
*/
#include <iostream>

   int main() {
   	int suhu = 38;
   	
   	if (suhu > 37) {
   		std::cout << "suhu tubuh di atas normal (demam). \n";
   	
	}
   	
   	// Kurung kurawal opsional untuk satu pernyataan, tetapi selalu disarankan
   	int stok = 0;
   	if (stok == 0) {
   		std::cout << "stok habis, harap melakukan pemesanan ulang. \n";
   		
	}
   	
   	return 0;
   }