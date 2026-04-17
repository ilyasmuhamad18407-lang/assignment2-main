#ifndef TENDIK_HPP
#define TENDIK_HPP

#include "orang.hpp"
#include <string>

namespace sim {

class tendik : public orang {
private:
    std::string nip;
    std::string divisi;
    std::string jabatan;

public:
    // Constructor
    tendik(std::string nama, std::string alamat, std::string noTelp,
           std::string nip, std::string divisi, std::string jabatan);

    // Getter
    std::string getNIP() const;
    std::string getDivisi() const;
    std::string getJabatan() const;

    // Setter
    void setDivisi(std::string divisi);
    void setJabatan(std::string jabatan);

    
    void tampilInfo() const override;
};

} 

#endif