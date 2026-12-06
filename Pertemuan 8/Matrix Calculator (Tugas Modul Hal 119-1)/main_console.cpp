#include <iostream>
#include "operasi_matrix.h"
using std::cout;
using std::cin;
using std::endl;


void isi_matrix_A (short b, short k)
{
    for (short i = 0; i < b; i++)
    {
        for (short j = 0; j < k; j++)
        {
            cout << "Masukkan isi Matrix A ke-"
            << "[" << i+1 << "]" << "[" << j+1 << "]: ";
            cin >> matrix_A [i][j];
        }
    }
}


void isi_matrix_B (short b, short k)
{
    for (short i = 0; i < b; i++)
    {
        for (short j = 0; j < k; j++)
        {
            cout << "Masukkan isi Matrix B ke-"
            << "[" << i+1 << "]" << "[" << j+1 << "]: ";
            cin >> matrix_B [i][j];
        }
    }
}


void tampil_matrix_C (short b, short k)
{
    for (short i = 0; i < b; i++)
    {
        for (short j = 0; j < k; j++)
        {
            cout << matrix_C [i][j] << " ";
        }
        cout << endl;
    }
}

int main ()
{
    while (true)
    {
        short choice;
        short b;
        short k;
        short K;

        cout << "Program Operasi  Matrix" << endl << endl
        << "1.Penjumlahan Matrix" << endl
        << "2.Pengurangan Matrix" << endl
        << "3.Perkalian Matrix" << endl
        << "0.Keluar" << endl << endl
        << "Pilihan: ";
        cin >> choice;

        if (choice == 0)
        {
            break;
        }
        else if (choice == 1)
        {
            cout << "Panjang barisnya: ";
            cin >> b;
            cout << "Panjang kolomnya: ";
            cin >> k;

            isi_matrix_A (b, k);
            isi_matrix_B (b, k);
            penjumlahan (b, k);
            tampil_matrix_C (b, k);
        }
        else if (choice == 2)
        {
            cout << "Panjang barisnya: ";
            cin >> b;
            cout << "Panjang kolomnya: ";
            cin >> k;

            isi_matrix_A (b, k);
            isi_matrix_B (b, k);
            pengurangan (b, k);
            tampil_matrix_C (b, k);
        }
        else if (choice == 3)
        {
            cout << "Panjang baris Matrix A: ";
            cin >> b;
            cout << "Panjang kolom Matrix A: ";
            cin >> k;
            cout << "Panjang kolom Matrix B: ";
            cin >> K;

            isi_matrix_A (b, k);
            isi_matrix_B (k, K);   
            perkalian (b, k, K);
            tampil_matrix_C (b, K);
        }
        else
        {
            cout << "Pilihan tidak valid" << endl;
        }

        cout << endl;
    }
}
