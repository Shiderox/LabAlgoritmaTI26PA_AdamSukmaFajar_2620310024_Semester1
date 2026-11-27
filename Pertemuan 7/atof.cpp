#include <iostream>
#include <cstring>
#include <math.h>
using std::cout;
using std::cin;
using std::endl;
using std::string;
using std::getline;

int main ()
{
    char kata[20];
    float angka, a;

    cout << "Masukkan sembarang angka = ";
    cin >> kata;

    angka = atof(kata);
    a = angka + 5;

    cout << "Hasil Perubahan ditambah dengan 5 = " <<a<<endl;

    getchar();

    return 0;
}