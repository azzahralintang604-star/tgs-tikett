
#include <iostream>
#include <string>
using namespace std;

int main() {
    string tujuan[3] = {
        "Malang - Surabaya",
        "Malang - Pasuruan",
        "Malang - Jombang"
    };

    int harga[3] = {35000, 20000, 25000};
    int pilihan, jumlah_penumpang;
    int total_harga;

    cout << "===== TIKET BUS =====" << endl;
    cout << "1. Malang - Surabaya Rp35000" << endl;
    cout << "2. Malang - Pasuruan Rp20000" << endl;
    cout << "3. Malang - Jombang Rp25000" << endl;

    cout << "Pilih tujuan: ";
    cin >> pilihan;

    if (pilihan >= 1 && pilihan <= 3) {
        cout << "Tujuan: " << tujuan[pilihan - 1] << endl;
        cout << "Harga tiket: Rp" << harga[pilihan - 1] << endl;

        cout << "Jumlah penumpang: ";
        cin >> jumlah_penumpang;

        total_harga = harga[pilihan - 1] * jumlah_penumpang;

        cout << "Total harga: Rp" << total_harga << endl;
        cout << "Total bayar: Rp" << total_harga << endl;
    }
    else {
        cout << "Pilihan tidak tersedia!" << endl;
    }

    return 0;
}
