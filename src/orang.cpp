#include "include/orang.hpp"
#include <iostream>

namespace sim {

orang::orang(std::string nama, std::string alamat, std::string noTelp)
    : nama(nama), alamat(alamat), noTelp(noTelp) {}

std::string orang::getNama() const { return nama; }
std::string orang::getAlamat() const { return alamat; }
std::string orang::getNoTelp() const { return noTelp; }

void orang::setNama(std::string nama) { this->nama = nama; }
void orang::setAlamat(std::string alamat) { this->alamat = alamat; }
void orang::setNoTelp(std::string noTelp) { this->noTelp = noTelp; }

void orang::tampilInfo() const {
    std::cout << "Nama   : " << nama << std::endl;
    std::cout << "Alamat : " << alamat << std::endl;
    std::cout << "No Telp: " << noTelp << std::endl;
}

} 