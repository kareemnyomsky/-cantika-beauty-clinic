
#ifndef DOKTER_H
#define DOKTER_H

#include <string>

using namespace std;

class Dokter {
private:
    string nama;
    string spesialisasi;
    string telepon;

public:
    Dokter(string nama, string spesialisasi, string telepon);

    void tampilkanData();
    string getNama();
    string getSpesialisasi();
};

#endif
