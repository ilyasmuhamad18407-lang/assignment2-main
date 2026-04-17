#ifndef MAHASISWA_HPP
#define MAHASISWA_HPP

#include "orang.hpp"
#include <string>

namespace sim {

class mahasiswa : public orang {
private:
    std::string nrp;
    std::string jurusan;
    int angkatan;
    float ipk;

public:
    // Constructor
    mahasiswa(std::string nama, std::string alamat, std::string noTelp,
              std::string nrp, std::string jurusan, int angkatan, float ipk);

    // Getter
    std::string getNRP() const;
    std::string getJurusan() const;
    int getAngkatan() const;
    float getIPK() const;

    // Setter
    void setIPK(float ipk);
    void setJurusan(std::string jurusan);

    
    void tampilInfo() const override;
};

} 

#endif