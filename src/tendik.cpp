#include "include/tendik.hpp"
#include <iostream>

namespace sim {

tendik::tendik(std::string nama, std::string alamat, std::string noTelp,
               std::string nip, std::string divisi, std::string jabatan)
    : orang(nama, alamat, noTelp), nip(nip), divisi(divisi), jabatan(jabatan) {}

std::string tendik::getNIP() const { return nip; }
std::string tendik::getDivisi() const { return divisi; }
std::string tendik::getJabatan() const { return jabatan; }

void tendik::setDivisi(std::string divisi) { this->divisi = divisi; }
void tendik::setJabatan(std::string jabatan) { this->jabatan = jabatan; }

void tendik::tampilInfo() const {
    std::cout << "=== Data Tenaga Kependidikan ===" << std::endl;
    orang::tampilInfo(); // panggil tampilInfo parent
    std::cout << "NIP    : " << nip << std::endl;
    std::cout << "Divisi : " << divisi << std::endl;
    std::cout << "Jabatan: " << jabatan << std::endl;
}

} // namespace sim