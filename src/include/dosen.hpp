#ifndef DOSEN_HPP
#define DOSEN_HPP

#include "orang.hpp"
#include <string>

namespace sim {

class dosen : public orang {
private:
    std::string nip;
    std::string mataKuliah;
    std::string jabatan;

public:
    // Constructor
    dosen(std::string nama, std::string alamat, std::string noTelp,
          std::string nip, std::string mataKuliah, std::string jabatan);

    // Getter
    std::string getNIP() const;
    std::string getMataKuliah() const;
    std::string getJabatan() const;

    // Setter
    void setMataKuliah(std::string mk);
    void setJabatan(std::string jabatan);

    
    void tampilInfo() const override;
};

} 

#endif