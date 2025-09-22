#include <iostream>
using namespace std;

// Fungsi untuk menampilkan menu
void menu()
{
    cout << "\n=== MENU MAHASISWA ===\n";
    cout << "1. Input nama mahasiswa\n";
    cout << "2. Tampilkan semua nama mahasiswa\n";
    cout << "3. Cari nama mahasiswa\n";
    cout << "4. Keluar\n";
    cout << "Pilihan : ";
}

int main()
{
    string nama[5];        // Array untuk menyimpan maksimal 5 nama mahasiswa
    int pilihan;           // Variabel untuk pilihan menu
    bool jalan = true;     // Kontrol perulangan while
    int jumlahData = 0;    // Jumlah data mahasiswa yang diinput

    while (jalan)
    {
        menu();            // Tampilkan menu
        cin >> pilihan;    // Input pilihan menu

        switch (pilihan)
        {
        case 1:
            if (jumlahData < 5) {
                cout << "Masukkan nama mahasiswa: ";
                cin >> nama[jumlahData];
                jumlahData++;
                cout << "Nama berhasil ditambahkan!\n";
            } else {
                cout << "Data sudah penuh (maksimal 5 mahasiswa)!\n";
            }
            break;

        case 2:
            if (jumlahData > 0) {
                cout << "Daftar nama mahasiswa:\n";
                for (int i = 0; i < jumlahData; i++) {
                    cout << "Index " << i << " : " << nama[i] << endl;
                }
            } else {
                cout << "Belum ada data mahasiswa!\n";
            }
            break;

        case 3:
        {
            if (jumlahData > 0) {
                string cari;
                bool ketemu = false;
                cout << "Masukkan nama yang dicari: ";
                cin >> cari;

                for (int i = 0; i < jumlahData; i++) {
                    if (nama[i] == cari) {
                        cout << "Nama ditemukan di index " << i << endl;
                        ketemu = true;
                        break;
                    }
                }
                if (!ketemu)
                    cout << "Nama tidak ditemukan!\n";
            } else {
                cout << "Belum ada data mahasiswa untuk dicari!\n";
            }
        }
        break;

        case 4:
            jalan = false;   // Hentikan perulangan
            cout << "Program selesai.\n";
            break;

        default:
            cout << "Pilihan tidak valid!\n";
        }
    }

    return 0;
}
