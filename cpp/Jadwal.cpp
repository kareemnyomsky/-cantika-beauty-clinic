
#include <iostream>
#include "Jadwal.h"

using namespace std;

// Constructor
Jadwal::Jadwal(string tanggal, string jam) {
    this->tanggal = tanggal;
    this->jam = jam;
}

// Menampilkan jadwal treatment
void Jadwal::tampilkanJadwal() {
    cout << "Tanggal : " << tanggal << endl;
    cout << "Jam     : " << jam << endl;
}
