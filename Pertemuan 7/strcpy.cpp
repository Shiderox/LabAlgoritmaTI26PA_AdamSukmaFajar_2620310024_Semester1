#include <iostream>
#include <cstring>
using std::cout;
using std::cin;
using std::endl;
using std::string;
using std::getline;

int main ()
{
    char huruf [20];
    char huruf2 [20];

    cout << "Masukkan Sembarang Kata = ";
    cin >> huruf;

    strcpy(huruf2, huruf);
    cout << "Permindahannya = "<<huruf2<<endl;

    getchar();
}