#include <iostream>
#include <string>
using std::cout;
using std::cin;
using std::endl;
using std::string;
using std::getline;

void tambah(int n,int m);

int main ()
{
    int a,b;
        a = 5;
        b = 9;

        cout <<"Nilai sebelum fungsi digunakan";
        cout <<endl << "a = "<< a << endl << "b = " << b << endl;

        tambah (a,b);

        cout <<"Nilai sesudah fungsi digunakan";
        cout <<endl << "a = "<< a << endl << "b = " << b << endl;
}

void tambah(int m,int n)
{
    m+=5;
    n+=7;

    cout <<"Nilai sesudah fungsi digunakan";
    cout <<endl << "m = "<< m << endl << "n = " << n << endl;
}

