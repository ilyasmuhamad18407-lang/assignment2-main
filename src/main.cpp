#include <iostream>
#include <string>

#include "include/orang.hpp"
#include "include/dosen.hpp"
#include "include/mahasiswa.hpp"
#include "include/tendik.hpp"

using namespace std;
using namespace sim;

int main(int argc, char ** argv)
{
     cout << "========================================" << endl;
    cout << "         SIM - Sistem Informasi      " << endl;
    cout << "========================================" << endl;
    cout << endl;
 
    // Membuat objek mahasiswa
    mahasiswa mhs1("Ahmad Abdul", "Jl Keputih Gg. 1D", "08123456789",
                   "5024261029", "Teknik Komputer", 2026, 3.85);
 
    mahasiswa mhs2("Siti Rahma", "Jl. Mulyosari No.5", "08987654321",
                   "5024261030", "Teknik Komputer", 2026, 3.60);
 
    // Membuat objek dosen
    dosen dsn1("Dr. Ahmad Fauzi", "Jl. Perumdos Blok U No.10", "08111222333",
               "198501012010011001", "Pemrograman Berorientasi Objek", "Lektor Kepala");
 
    // Membuat objek tendik
    tendik tdk1("Rini kuswara", "Jl. Pahlawan No.3", "08555666777",
                "199003012015012001", "Akademik", "Staff Administrasi");
 
    // Tampilkan semua info
    mhs1.tampilInfo();
    cout << endl;
 
    mhs2.tampilInfo();
    cout << endl;
 
    dsn1.tampilInfo();
    cout << endl;
 
    tdk1.tampilInfo();
    cout << endl;
 
   
    return 0;
}
 

