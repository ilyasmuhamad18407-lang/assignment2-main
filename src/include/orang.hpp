#ifndef ORANG_HPP
#define ORANG_HPP
 
#include <string>
 
namespace sim {
 
class orang {
protected:
    std::string nama;
    std::string alamat;
    std::string noTelp;
 
public:
    // Constructor
    orang(std::string nama, std::string alamat, std::string noTelp);
 
    // Getter
    std::string getNama() const;
    std::string getAlamat() const;
    std::string getNoTelp() const;
 
    // Setter
    void setNama(std::string nama);
    void setAlamat(std::string alamat);
    void setNoTelp(std::string noTelp);
 
    
    virtual void tampilInfo() const;
 
   
    virtual ~orang() {}
};
 
} 
 
#endif
 