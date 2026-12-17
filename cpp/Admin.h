
#ifndef ADMIN_H
#define ADMIN_H

#include <string>
#include "Booking.h"

using namespace std;

class Admin {
private:
    string nama;

public:
    Admin(string nama);

    void tampilkanNama();
    void ubahStatusBooking(Booking &booking, string statusBaru);
};

#endif
