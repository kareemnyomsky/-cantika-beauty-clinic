
#ifndef TREATMENT_H
#define TREATMENT_H

#include <string>
using namespace std;

class Treatment {
private:
    string nama;
    string deskripsi;
    int harga;

public:
    Treatment(string nama, string deskripsi, int harga);

    void tampilkanInfo();
    int getHarga();
    string getNama();
};

#endif
