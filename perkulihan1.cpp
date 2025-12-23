#include <iostream>
using namespace std;

int main() {
    // Deklarasi variabel
    string namaPelanggan[10];
    int berat[10];
    int totalHarga[10];
    int jumlahData;
    int hargaPerKg = 7000;

    cout << "=== APLIKASI PENGELOLAAN LAUNDRY ===\n";
    cout << "Masukkan jumlah pelanggan: ";
    cin >> jumlahData;

    // Input data
    for (int i = 0; i < jumlahData; i++) {
        cout << "\nData Pelanggan ke-" << i + 1 << endl;
        cout << "Nama Pelanggan : ";
        cin >> namaPelanggan[i];
        cout << "Berat Laundry (kg): ";
        cin >> berat[i];

        // Percabangan
        if (berat[i] >= 10) {
            totalHarga[i] = berat[i] * hargaPerKg * 0.9; // diskon 10%
        } else {
            totalHarga[i] = berat[i] * hargaPerKg;
        }
    }

    // Output data
    cout << "\n=== DAFTAR DATA LAUNDRY ===\n";
    cout << "---------------------------------\n";
    cout << "Nama\tBerat\tTotal Harga\n";
    cout << "---------------------------------\n";

    for (int i = 0; i < jumlahData; i++) {
        cout << namaPelanggan[i] << "\t"
             << berat[i] << "kg\tRp "
             << totalHarga[i] << endl;
    }

    cout << "---------------------------------\n";
    cout << "Terima kasih telah menggunakan aplikasi laundry.\n";

    return 0;
}
