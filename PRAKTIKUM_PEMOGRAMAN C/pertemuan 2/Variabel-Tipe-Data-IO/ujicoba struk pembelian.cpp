#include <iostream>
#include <string>
#include <iomanip>

int main() {
    // Deklarasi variabel
    std::string namaBarang;
    double hargaSatuan;
    int jumlahBeli;
    double persenDiskon;

    // 1. Input Data
    std::cout << "=== INPUT DATA PEMBELIAN ===" << std::endl;
    std::cout << "Nama Barang              : ";
    std::cin >> namaBarang;
    
    std::cout << "Harga Satuan (Rp)        : ";
    std::cin >> hargaSatuan;
    
    std::cout << "Jumlah Beli              : ";
    std::cin >> jumlahBeli;
    
    std::cout << "Persentase Diskon (%)    : ";
    std::cin >> persenDiskon;

    // 2. Perhitungan
    double subtotal           = hargaSatuan * jumlahBeli;
    double potonganDiskon     = subtotal * (persenDiskon / 100.0);
    double nilaiSetelahDiskon = subtotal - potonganDiskon;
    double ppn                = 0.11 * nilaiSetelahDiskon; // PPN 11%
    double totalBayar         = nilaiSetelahDiskon + ppn;

    // 3. Output Struk Pembelian
    std::cout << "\n==========================================" << std::endl;
    std::cout << "             STRUK PEMBELIAN              " << std::endl;
    std::cout << "==========================================" << std::endl;
    
    // Mengatur format angka desimal (2 angka di belakang koma)
    std::cout << std::fixed << std::setprecision(2);

    // Menampilkan rincian barang
    std::cout << std::left << std::setw(20) << "Nama Barang" 
              << ": " << namaBarang << std::endl;
              
    std::cout << std::left << std::setw(20) << "Harga Satuan" 
              << ": Rp " << std::right << std::setw(12) << hargaSatuan << std::endl;
              
    std::cout << std::left << std::setw(20) << "Jumlah Beli" 
              << ": " << std::right << std::setw(15) << jumlahBeli << std::endl;
              
    std::cout << "------------------------------------------" << std::endl;
    
    std::cout << std::left << std::setw(20) << "Subtotal" 
              << ": Rp " << std::right << std::setw(12) << subtotal << std::endl;
              
    std::cout << std::left << std::setw(20) << ("Diskon (" + std::to_string((int)persenDiskon) + "%)") 
              << ": Rp " << std::right << std::setw(12) << potonganDiskon << std::endl;
              
    std::cout << std::left << std::setw(20) << "Setelah Diskon" 
              << ": Rp " << std::right << std::setw(12) << nilaiSetelahDiskon << std::endl;
              
    std::cout << std::left << std::setw(20) << "PPN (11%)" 
              << ": Rp " << std::right << std::setw(12) << ppn << std::endl;
              
    std::cout << "------------------------------------------" << std::endl;
    
    std::cout << std::left << std::setw(20) << "TOTAL BAYAR" 
              << ": Rp " << std::right << std::setw(12) << totalBayar << std::endl;
              
    std::cout << "==========================================" << std::endl;

    return 0;
}