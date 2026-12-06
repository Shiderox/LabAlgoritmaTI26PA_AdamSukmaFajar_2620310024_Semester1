#include <iomanip>
#include <iostream>
#include <string>

#include "kasir.h"

using namespace std;

void garis(char karakter, int panjang)
{
    cout << string(panjang, karakter) << endl;
}

void tampilMenu()
{
    garis('=', 34);
    cout << "       GEROBAK FRIED CHICKEN" << endl;
    garis('=', 34);
    cout << left << setw(5) << "No" << setw(12) << "Jenis" << "Harga" << endl;
    garis('-', 34);
    for (int p = 1; p <= jumlah_menu; p++)
        cout << left << setw(5) << p << setw(12) << namaProduk(p) << hargaProduk(p) << endl;
    garis('-', 34);
    cout << "0    Selesai" << endl;
}

void tampilRingkasan()
{
    garis('=', 56);
    cout << "RINGKASAN PEMBELIAN" << endl;
    garis('=', 56);
    cout << left << setw(5) << "NO" << setw(12) << "Jenis" << setw(12) << "Harga/Pcs"
         << setw(10) << "Qty" << "Jumlah Harga" << endl;
    garis('-', 56);

    int no = 0;
    for (int p = 1; p <= jumlah_menu; p++) {
        if (qtyProduk(p) > 0) {
            no++;
            cout << left << setw(5) << no << setw(12) << namaProduk(p) << setw(12) << hargaProduk(p)
                 << setw(10) << qtyProduk(p) << totalProduk(p) << endl;
        }
    }

    garis('-', 56);
    cout << left << setw(30) << "Jumlah bayar" << ": " << jml_bayar << endl;
    cout << left << setw(30) << "Pajak PPN 10%" << ": " << ttl_pajak << endl;
    cout << left << setw(30) << "Total bayar" << ": " << ttl_bayar << endl;
    garis('=', 56);
}

int main()
{
    int pilihan;
    int qty;

    do {
        tampilRingkasan();
        tampilMenu();
        cout << "Pilih menu (0 = selesai): ";
        cin >> pilihan;
        if (cin.fail())
            break;

        if (pilihan >= 1 && pilihan <= jumlah_menu) {
            cout << "Banyak: ";
            cin >> qty;
            tambahProduk(pilihan, qty);
        }
    } while (pilihan != 0);

    tampilRingkasan();
    cout << "Terima kasih." << endl;
    cin.ignore(1000, '\n');
    cin.get();
    return 0;
}
