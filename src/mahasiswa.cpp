#include "include/mahasiswa.hpp"
#include <iostream>

namespace sim {

mahasiswa::mahasiswa(std::string nama, std::string alamat, std::string noTelp,
                     std::string nrp, std::string jurusan, int angkatan, float ipk)
    : orang(nama, alamat, noTelp), nrp(nrp), jurusan(jurusan), angkatan(angkatan), ipk(ipk) {}

std::string mahasiswa::getNRP() const { return nrp; }
std::string mahasiswa::getJurusan() const { return jurusan; }
int mahasiswa::getAngkatan() const { return angkatan; }
float mahasiswa::getIPK() const { return ipk; }

void mahasiswa::setIPK(float ipk) { this->ipk = ipk; }
void mahasiswa::setJurusan(std::string jurusan) { this->jurusan = jurusan; }

void mahasiswa::tampilInfo() const {
    std::cout << "=== Data Mahasiswa ===" << std::endl;
    orang::tampilInfo(); // panggil tampilInfo parent
    std::cout << "NRP      : " << nrp << std::endl;
    std::cout << "Jurusan  : " << jurusan << std::endl;
    std::cout << "Angkatan : " << angkatan << std::endl;
    std::cout << "IPK      : " << ipk << std::endl;
}

} // namespace sim