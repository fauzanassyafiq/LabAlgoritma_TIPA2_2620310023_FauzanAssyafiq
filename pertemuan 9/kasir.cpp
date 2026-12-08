#include <iostream>
#include <cctype>
using namespace std;

int main() {
    int banyak_jenis;
    float total_bayar = 0, pajak, total_akhir;

    cout << "=========================================\n";
    cout << "          GEBROAK FRIED CHICKEN          \n";
    cout << "=========================================\n";
    cout << "Kode   Jenis       Harga\n";
    cout << "-----------------------------------------\n";
    cout << "D      Dada        Rp. 2500\n";
    cout << "P      Paha        Rp. 2000\n";
    cout << "S      Sayap       Rp. 1500\n";
    cout << "-----------------------------------------\n";

    cout << "Banyak Jenis : ";
    cin >> banyak_jenis;

    char kode[banyak_jenis];
    string jenis[banyak_jenis];
    int harga[banyak_jenis], beli[banyak_jenis];
    int jumlah[banyak_jenis];

    for (int i = 0; i < banyak_jenis; i++) {
        cout << "\nJenis Ke-" << i + 1 << endl;

        bool valid = false;

        while (!valid) {
            cout << "Jenis Potong [D/P/S] : ";
            cin >> kode[i];

            kode[i] = toupper(kode[i]);

            switch (kode[i]) {
                case 'D':
                    jenis[i] = "Dada";
                    harga[i] = 2500;
                    valid = true;
                    break;

                case 'P':
                    jenis[i] = "Paha";
                    harga[i] = 2000;
                    valid = true;
                    break;

                case 'S':
                    jenis[i] = "Sayap";
                    harga[i] = 1500;
                    valid = true;
                    break;

                default:
                    cout << "Kode tidak valid!\n";
            }
        }

        cout << "Banyak Potong : ";
        cin >> beli[i];

        jumlah[i] = harga[i] * beli[i];
        total_bayar += jumlah[i];
    }

    pajak = total_bayar * 0.10;
    total_akhir = total_bayar + pajak;

    cout << "\n\n=========================================\n";
    cout << "           GEBROAK FRIED CHICKEN         \n";
    cout << "=========================================\n";
    cout << "No.  Jenis    Kode   Harga   Beli   Jumlah\n";
    cout << "-----------------------------------------\n";

    for (int i = 0; i < banyak_jenis; i++) {
        cout << i + 1 << "    "
             << jenis[i] << "    "
             << kode[i] << "    "
             << harga[i] << "    "
             << beli[i] << "    "
             << jumlah[i] << endl;
    }

    cout << "-----------------------------------------\n";
    cout << "Jumlah Bayar : Rp. " << total_bayar << endl;
    cout << "Pajak 10%    : Rp. " << pajak << endl;
    cout << "-----------------------------------------\n";
    cout << "Total Bayar  : Rp. " << total_akhir << endl;
    cout << "=========================================\n";

    return 0;
}