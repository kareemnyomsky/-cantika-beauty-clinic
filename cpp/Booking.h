
#ifndef BOOKING_H
#define BOOKING_H

#include <string>
#include "Treatment.h"
#include "Pasien.h"
#include "Dokter.h"

using namespace std;

class Booking {
private:
    Pasien pasien;
    Dokter dokter;
    string tanggal;
    string jam;
    string status;
    Treatment treatment;

public:
    Booking(Pasien pasien, Dokter dokter, string tanggal, string jam, Treatment treatment);

    void tampilkanBooking();
    void ubahStatus(string statusBaru);
};

#endif
