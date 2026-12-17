
#include <iostream>
#include "Treatment.h"
#include "Pasien.h"
#include "Booking.h"
#include "Admin.h"
#include "Jadwal.h"
#include "Dokter.h"

using namespace std;

int main() {

    // Membuat objek treatment
    Treatment facial(
        "Facial Treatment",
        "Perawatan wajah untuk membersihkan kulit",
        150000
    );

    // Membuat objek pasien
    Pasien pasien1(
        "Kareem",
        "081234567890"
    );

    // Membuat objek dokter
    Dokter dokter1(
        "Dr. Amanda",
        "Dermatologi",
        "081298765432"
    );

    // Membuat objek booking
    Booking booking1(
        pasien1,
        dokter1,
        "20 Desember 2026",
        "10:00",
        facial
    );

    // Membuat objek admin
    Admin admin1("Admin CANTIKA");

    // Membuat objek jadwal
    Jadwal jadwal1("20 Desember 2026", "10:00");

    cout << "=== CANTIKA BEAUTY CLINIC ===" << endl;
    cout << endl;

    // Menampilkan detail booking
    booking1.tampilkanBooking();

    // Admin mengubah status booking
    cout << "\n=== KELOLA BOOKING OLEH ADMIN ===" << endl;

    admin1.tampilkanNama();
    admin1.ubahStatusBooking(booking1, "Dikonfirmasi");

    // Menampilkan hasil perubahan
    cout << "\n=== DETAIL BOOKING TERBARU ===" << endl;
    booking1.tampilkanBooking();

    // Menampilkan jadwal treatment
    cout << "\n=== JADWAL TREATMENT ===" << endl;
    jadwal1.tampilkanJadwal();

    return 0;
}
