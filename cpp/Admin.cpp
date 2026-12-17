
#include <iostream>
#include "Admin.h"

using namespace std;

// Constructor
Admin::Admin(string nama) {
    this->nama = nama;
}

// Menampilkan nama admin
void Admin::tampilkanNama() {
    cout << "Admin: " << nama << endl;
}

// Mengubah status booking
void Admin::ubahStatusBooking(Booking &booking, string statusBaru) {
    booking.ubahStatus(statusBaru);

    cout << "Status booking berhasil diubah menjadi "
         << statusBaru << endl;
}
