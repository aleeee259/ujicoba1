#include <iostream>
#include <iomanip>
#include <string>
using namespace std;

int main() {
    int jumlah;
    cout << "=====================================\n";
    cout << "   SISTEM PENILAIAN MAHASISWA\n";
    cout << "=====================================\n";
    cout << "Masukkan jumlah mahasiswa: ";
    cin >> jumlah;

    string nama[jumlah];
    float tugas[jumlah], uts[jumlah], uas[jumlah], nilaiAkhir[jumlah];
    char grade[jumlah];

    // Input data mahasiswa
    for (int i = 0; i < jumlah; i++) {
        cout << "\nMahasiswa ke-" << i + 1 << endl;
        cout << "Nama        : ";
        cin >> nama[i];
        cout << "Nilai Tugas : ";
        cin >> tugas[i];
        cout << "Nilai UTS   : ";
        cin >> uts[i];
        cout << "Nilai UAS   : ";
        cin >> uas[i];

        // Hitung nilai akhir
        nilaiAkhir[i] = (0.3 * tugas[i]) + (0.3 * uts[i]) + (0.4 * uas[i]);

        // Menentukan grade
        if (nilaiAkhir[i] >= 85)
            grade[i] = 'A';
        else if (nilaiAkhir[i] >= 75)
            grade[i] = 'B';
        else if (nilaiAkhir[i] >= 65)
            grade[i] = 'C';
        else if (nilaiAkhir[i] >= 50)
            grade[i] = 'D';
        else
            grade[i] = 'E';
    }

    // Output hasil
    cout << "\n==============================================\n";
    cout << "            HASIL PENILAIAN\n";
    cout << "==============================================\n";
    cout << left << setw(15) << "Nama"
         << setw(12) << "Nilai Akhir"
         << setw(8) << "Grade"
         << "Status\n";
    cout << "----------------------------------------------\n";

    for (int i = 0; i < jumlah; i++) {
        cout << left << setw(15) << nama[i]
             << setw(12) << fixed << setprecision(2) << nilaiAkhir[i]
             << setw(8) << grade[i];

        if (grade[i] == 'A' || grade[i] == 'B' || grade[i] == 'C')
            cout << "LULUS\n";
        else
            cout << "TIDAK LULUS\n";
    }

    cout << "==============================================\n";
    cout << "Program selesai.\n";

    return 0;
}