#include <iostream>
#include <iomanip>
using namespace std;

// STRUCT data pegawai
struct Pegawai {
    string nama;
    int jamKerja;
    int honorPokok;
    int lembur;
    int total;
};

// CLASS pengolah gaji
class HitungGaji {
public:
    int honorPokok() {
        return 25000;
    }

    int hitungLembur(int jam) {
        if (jam > 8)
            return (jam - 8) * 1500;
        else
            return 0;
    }

    int totalGaji(int pokok, int lembur) {
        return pokok + lembur;
    }
};

// Fungsi input data
void inputPegawai(Pegawai *p, int n, HitungGaji gaji) {
    for (int i = 0; i < n; i++) {
        cout << "\nPegawai ke-" << i + 1 << endl;
        cout << "Nama      : ";
        cin >> p[i].nama;
        cout << "Jam Kerja : ";
        cin >> p[i].jamKerja;

        p[i].honorPokok = gaji.honorPokok();
        p[i].lembur = gaji.hitungLembur(p[i].jamKerja);
        p[i].total = gaji.totalGaji(p[i].honorPokok, p[i].lembur);
    }
}

// Fungsi tampil laporan
void tampilLaporan(Pegawai *p, int n) {
    int grandTotal = 0;

    cout << "\nPT. Meriang Gembira\n";
    cout << "Tanggal : 12 Januari 2026\n";
    cout << "==============================================================\n";
    cout << left << setw(4) << "No"
         << setw(15) << "Nama"
         << setw(10) << "Honor"
         << setw(10) << "Jam"
         << setw(15) << "Lembur"
         << "Total\n";
    cout << "==============================================================\n";

    for (int i = 0; i < n; i++) {
        cout << setw(4) << i + 1
             << setw(15) << p[i].nama
             << setw(10) << p[i].honorPokok
             << setw(10) << p[i].jamKerja
             << setw(15) << p[i].lembur
             << p[i].total << endl;
        grandTotal += p[i].total;
    }

    cout << "==============================================================\n";
    cout << "Total Honor Pegawai Sebesar : Rp " << grandTotal << endl;
}

int main() {
    HitungGaji gaji;
    int menu;

    do {
        cout << "\n=== MENU PROGRAM ===\n";
        cout << "1. Hitung Gaji Pegawai\n";
        cout << "2. Keluar\n";
        cout << "Pilih Menu : ";
        cin >> menu;

        while (menu < 1 || menu > 2) {
            cout << "Menu salah! Pilih ulang: ";
            cin >> menu;
        }

        if (menu == 1) {
            int jumlah;
            cout << "\nMasukkan jumlah pegawai: ";
            cin >> jumlah;

            Pegawai *pegawai = new Pegawai[jumlah]; // pointer & array dinamis

            inputPegawai(pegawai, jumlah, gaji);
            tampilLaporan(pegawai, jumlah);

            delete[] pegawai;
        }

    } while (menu != 2);

    cout << "\nProgram selesai.\n";
    return 0;
}