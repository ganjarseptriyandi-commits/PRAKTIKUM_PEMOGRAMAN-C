#include <iostream>
#include <iomanip>

int main () {
	double celcius;
	std::cout << "Masukan suhu dalam Celcius :  ";
	std::cin >> celcius;
	
	double fahrenheit = ( celcius * 9.0 / 5.0 ) + 32.0;
	double kelvin	  = celcius + 273.15;
	double reamur 	  = celcius * 4.0 / 5.0;
	
	std::cout << std::fixed << std::setprecision(2);
	std::cout << "\n=== Konversi Suhu ===\n" ;
	std::cout << "Celcius     : " << std::setw(8) << celcius    << "C\n";
	std::cout << "Fahrenheit  : " << std::setw(8) << fahrenheit << "C\n";
	std::cout << "Kelvin      : " << std::setw(8) << kelvin     << "C\n";
	std::cout << "Reamur      : " << std::setw(8) << reamur     << "C\n";
	return 0;
}