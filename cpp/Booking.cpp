
#include <iostream>
#include "Booking.h"

using namespace std;

// Constructor
Booking::Booking(Pasien pasien, Dokter dokter, string tanggal, string jam, Treatment treatment)
    : pasien(pasien),
      dokter(dokter),
      tanggal(tanggal),
      jam(jam),
      status("Menunggu"),
      treatment(treatment) {
}

// Menampilkan detail booking
void Booking::tampilkanBooking() {
    cout << "=== DETAIL BOOKING CANTIKA ===" << endl;

    pasien.tampilkanData();

    cout << "\nData Dokter:" << endl;
    dokter.tampilkanData();

    cout << "\nTanggal     : " << tanggal << endl;
    cout << "Jam         : " << jam << endl;
    cout << "Status      : " << status << endl;

    cout << "\nTreatment yang dipilih:" << endl;
    treatment.tampilkanInfo();
}

// Mengubah status booking
void Booking::ubahStatus(string statusBaru) {
    status = statusBaru;
}
