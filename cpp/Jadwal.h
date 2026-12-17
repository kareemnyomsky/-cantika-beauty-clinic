
#ifndef JADWAL_H
#define JADWAL_H

#include <string>

using namespace std;

class Jadwal {
private:
    string tanggal;
    string jam;

public:
    Jadwal(string tanggal, string jam);

    void tampilkanJadwal();
};

#endif
