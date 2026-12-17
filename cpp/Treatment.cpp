
#include <iostream>
#include "Treatment.h"

using namespace std;

// Constructor
Treatment::Treatment(string nama, string deskripsi, int harga) {
    this->nama = nama;
    this->deskripsi = deskripsi;
    this->harga = harga;
}

// Menampilkan informasi treatment
void Treatment::tampilkanInfo() {
    cout << "Nama Treatment : " << nama << endl;
    cout << "Deskripsi      : " << deskripsi << endl;
    cout << "Harga          : Rp" << harga << endl;
}

// Mengambil harga treatment
int Treatment::getHarga() {
    return harga;
}

// Mengambil nama treatment
string Treatment::getNama() {
    return nama;
}
