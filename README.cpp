#include <iostream>
#include <string>

using namespace std;

int main() {
    int jumlahSiswa, pilihan;
    string nama[50];
    int nilai[50];
    float total, rataRata;

    // Input jumlah siswa
    cout << "git remote add origin https://github.com/nadddiiaa123/cobaa2.gitjumlah siswa: ";
    cin >> jumlahSiswa;

    // Validasi jumlah siswa
    if (jumlahSiswa <= 0 || jumlahSiswa > 50) {
        cout << "Jumlah siswa tidak valid!" << endl;
        return 0;
    }

    cin.ignore(); // Membersihkan buffer input

    // Input data siswa
    for (int i = 0; i < jumlahSiswa; i++) {
        cout << "\nSiswa ke-" << i + 1 << endl;
        cout << "Nama  : ";
        getline(cin, nama[i]);
        cout << "Nilai : ";
        cin >> nilai[i];
        cin.ignore();
    }

    // Menu utama
    do {
        cout << "\n===== MENU MANAJEMEN NILAI SISWA =====\n";
        cout << "1. Tampilkan Data Siswa\n";
        cout << "2. Hitung Rata-rata Nilai\n";
        cout << "3. Status Kelulusan\n";
        cout << "4. Keluar\n";
        cout << "Pilih menu: ";
        cin >> pilihan;

        switch (pilihan) {
            case 1:
                cout << "\n--- Data Siswa ---\n";
                for (int i = 0; i < jumlahSiswa; i++) {
                    cout << nama[i] << " - Nilai: " << nilai[i] << endl;
                }
                break;

            case 2:
                total = 0;
                for (int i = 0; i < jumlahSiswa; i++) {
                    total += nilai[i];
                }
                rataRata = total / jumlahSiswa;
                cout << "\nRata-rata nilai siswa: " << rataRata << endl;
                break;

            case 3:
                cout << "\n--- Status Kelulusan ---\n";
                for (int i = 0; i < jumlahSiswa; i++) {
                    if (nilai[i] >= 75) {
                        cout << nama[i] << " : LULUS" << endl;
                    } else {
                        cout << nama[i] << " : TIDAK LULUS" << endl;
                    }
                }
                break;

            case 4:
                cout << "\nProgram selesai. Terima kasih.\n";
                break;

            default:
                cout << "\nPilihan tidak valid!\n";
        }

    } while (pilihan != 4);

    return 0;
}