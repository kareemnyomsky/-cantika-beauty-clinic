
#include <iostream>
#include "Dokter.h"

using namespace std;

// Constructor
Dokter::Dokter(string nama, string spesialisasi, string telepon) {
    this->nama = nama;
    this->spesialisasi = spesialisasi;
    this->telepon = telepon;
}

// Menampilkan data dokter
void Dokter::tampilkanData() {
    cout << "Nama Dokter    : " << nama << endl;
    cout << "Spesialisasi   : " << spesialisasi << endl;
    cout << "Telepon        : " << telepon << endl;
}

// Mengambil nama dokter
string Dokter::getNama() {
    return nama;
}

// Mengambil spesialisasi dokter
string Dokter::getSpesialisasi() {
    return spesialisasi;
}
