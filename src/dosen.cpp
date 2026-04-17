#include "include/dosen.hpp"
#include <iostream>

namespace sim {

dosen::dosen(std::string nama, std::string alamat, std::string noTelp,
             std::string nip, std::string mataKuliah, std::string jabatan)
    : orang(nama, alamat, noTelp), nip(nip), mataKuliah(mataKuliah), jabatan(jabatan) {}

std::string dosen::getNIP() const { return nip; }
std::string dosen::getMataKuliah() const { return mataKuliah; }
std::string dosen::getJabatan() const { return jabatan; }

void dosen::setMataKuliah(std::string mk) { this->mataKuliah = mk; }
void dosen::setJabatan(std::string jabatan) { this->jabatan = jabatan; }

void dosen::tampilInfo() const {
    std::cout << "=== Data Dosen ===" << std::endl;
    orang::tampilInfo(); // panggil tampilInfo parent
    std::cout << "NIP        : " << nip << std::endl;
    std::cout << "Mata Kuliah: " << mataKuliah << std::endl;
    std::cout << "Jabatan    : " << jabatan << std::endl;
}

} // namespace sim