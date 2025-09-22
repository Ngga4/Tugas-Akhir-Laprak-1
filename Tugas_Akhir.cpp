#include <iostream>
using namespace std;

int main() {    
    int n = 5;               // jumlah mahasiswa
    int nilai[n];         // array untuk menyimpan nilai
    int total = 0;
    bool sudahInput = false; // penanda apakah nilai sudah diisi atau belum

    int pilihan;

    do {
        cout << "\n=== MENU PROGRAM NILAI MAHASISWA ===\n";
        cout << "1. Input Nilai\n";
        cout << "2. Tampilkan Nilai\n";
        cout << "3. Hitung Rata-rata\n";
        cout << "4. Keluar\n";
        cout << "Pilih menu: ";
        cin >> pilihan;

        switch (pilihan) {
            case 1:
                total = 0; // reset total saat input ulang
                cout << "Masukkan nilai ujian mahasiswa:\n";
                for (int i = 0; i < n; i++) {
                    cout << "Nilai mahasiswa ke-" << i + 1 << ": ";
                    cin >> nilai[i];
                    total += nilai[i];
                }
                sudahInput = true;
                break;

            case 2:
                if (!sudahInput) {
                    cout << "Data belum diinput!\n";
                } else {
                    cout << "\nDaftar Nilai Mahasiswa:\n";
                    for (int i = 0; i < n; i++) {
                        cout << "Mahasiswa ke-" << i + 1 << " = " << nilai[i] << endl;
                    }
                }
                break;

            case 3:
                if (!sudahInput) {
                    cout << "Data belum diinput!\n";
                } else {
                    float rata = (float)total / n;
                    cout << "Rata-rata nilai = " << rata << endl;
                }
                break;

            case 4:
                cout << "Keluar dari program.\n";
                break;

            default:
                cout << "Pilihan tidak valid!\n";
        }

    } while (pilihan != 4);

    return 0;
}
