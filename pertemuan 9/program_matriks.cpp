#include <iostream>
using namespace std;

int main() {
    int data1[10][10], data2[10][10], hasil[10][10];
    int baris, kolom, pilihan;

    cout << "=== PROGRAM PERHITUNGAN MATRIKS ===\n";
    cout << "1. Penjumlahan\n" << "2. Pengurangan\n " << "3. Perkalian\n";
    cout << "Pilih operasi (1/2/3): "; cin >> pilihan;

    cout << "Masukkan jumlah baris: "; cin >> baris;
    cout << "Masukkan jumlah kolom: "; cin >> kolom;

    cout << "\nInput Matriks A:\n";
    for(int i=0; i<baris; i++) {
        for(int j=0; j<kolom; j++) {
            cout << "A[" << i << "][" << j << "]: "; cin >> data1[i][j];
        }
    }

    cout << "\nInput Matriks B:\n";
    for(int i=0; i<baris; i++) {
        for(int j=0; j<kolom; j++) {
            cout << "B[" << i << "][" << j << "]: "; cin >> data2[i][j];
        }
    }

    if (pilihan == 1 || pilihan == 2) {
        for(int i=0; i<baris; i++) {
            for(int j=0; j<kolom; j++) {
                if (pilihan == 1) hasil[i][j] = data1[i][j] + data2[i][j];
                else hasil[i][j] = data1[i][j] - data2[i][j];
            }
        }
    } else if (pilihan == 3) {
        
        for(int i=0; i<baris; i++) {
            for(int j=0; j<kolom; j++) {
                hasil[i][j] = 0;
                for(int k=0; k<kolom; k++) {
                    hasil[i][j] += data1[i][k] * data2[k][j];
                }
            }
        }
    }

    cout << "\nHasil:\n";
    for(int i=0; i<baris; i++) {
        for(int j=0; j<kolom; j++) {
            cout << hasil[i][j] << "\t";
        }
        cout << endl;
    }
    return 0;
}