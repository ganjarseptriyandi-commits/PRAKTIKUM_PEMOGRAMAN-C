#include <iostream>
#include <iomanip>

int main () {
	double a, b;
	std::cout << "Masukan dua bilangan :";
	std::cin >> a >> b;
	
	
	std::cout << "\n=== Hasil ===\n";
	std::cout << a << " + " << b << " = " << a + b << '\n';
	std::cout << a << " - " << b << " = " << a - b << '\n';
	std::cout << a << " * " << b << " = " << a * b << '\n';
	
	if( b != 0,0)
		std::cout << a << " / " << b << " = " << a / b << '\n';
		else
		std::cout << "Pembagian dengan nol tidak diperbolehkan. \n"; 
	
	return 0;
}