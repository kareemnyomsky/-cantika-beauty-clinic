
#ifndef PASIEN_H
#define PASIEN_H

#include <string>
using namespace std;

class Pasien {
private:
    string nama;
    string telepon;

public:
    Pasien(string nama, string telepon);

    void tampilkanData();
    string getNama();
    string getTelepon();
};

#endif
