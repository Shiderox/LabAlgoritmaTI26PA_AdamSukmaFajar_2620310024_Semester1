#include <iostream>
#include <string>
using std::cout;
using std::cin;
using std::endl;
using std::string;
using std::getline;

int hargaSetelahPajak(int hargaDasar)
{
    return hargaDasar + (hargaDasar * 10/100);
}

int main ()
{
    int hargaMawar = 10000;
    int hargaFinalMawar = hargaSetelahPajak(hargaMawar);
    cout << "Harga mawar 1 tangkai " << hargaFinalMawar << endl;

    return 0;
}