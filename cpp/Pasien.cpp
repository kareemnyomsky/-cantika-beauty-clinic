
#include <iostream>
#include "Pasien.h"

using namespace std;

// Constructor
Pasien::Pasien(string nama, string telepon) {
    this->nama = nama;
    this->telepon = telepon;
}

// Menampilkan data pasien
void Pasien::tampilkanData() {
    cout << "Nama Pasien : " << nama << endl;
    cout << "Telepon     : " << telepon << endl;
}

// Mengambil nama pasien
string Pasien::getNama() {
    return nama;
}

// Mengambil nomor telepon pasien
string Pasien::getTelepon() {
    return telepon;
}
