	#include <iostream>
#include <iomanip>
#include <string>

int main() {
	
	std::string nama;
	int nim;
	double ipk;
	
	std::cout << "Nama  : "; std::cin >> nama;
	std::cout << "Nim   : "; std::cin >> nim;
	std::cout << "Ipk   : "; std::cin >> ipk;
	
	std::cout << std::left << std::setprecision(2) << std::fixed;
	std::cout << "+" << std::string(24, '-') << "+" << std::string(29, '-') << "+\n";
	std::cout << "| " << std::setw(22) << "field" << " | "
			  << std::setw(27) << "Nilai" << " |\n";
	std::cout << "+" << std::string(24, '-') << "+" << std::string(29, '-') << "+\n";
	std::cout << "| " << std::setw(22) << "nama" << " | "
			  << std::setw(27) << nama << " |\n";
	std::cout << "+" << std::string(24, '-') << "+" << std::string(29, '-') << "+\n";
	std::cout << "| " << std::setw(22) << "NIM" << " | "
			  << std::setw(27) << nim << " |\n";	  
	std::cout << "+" << std::string(24, '-') << "+" << std::string(29, '-') << "+\n";
	std::cout << "| " << std::setw(22) << "IPK" << " | "
			  << std::setw(27) << ipk << " |\n";
	std::cout << "+" << std::string(24, '-') << "+" << std::string(29, '-') << "+\n";
	return 0;	  
}