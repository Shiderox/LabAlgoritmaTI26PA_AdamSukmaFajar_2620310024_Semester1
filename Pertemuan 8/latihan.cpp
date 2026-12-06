#include <iostream>
#include <string>
using std::cout;
using std::cin;
using std::endl;
using std::string;
using std::getline;

int main ()
{
    short matrix [3][3];

    for (short i = 0; i < 3; i++)
    {
        for (short j = 0; j < 3; j++)
        {
           cout << "Masukkan matrix ke-"<<"["<<i+1<<"]"<<"["<<j+1<<"]: ";
           cin >> matrix [i][j];
        }
        
    }

    cout << "Hasil Matrix: " << endl;

    for (short i = 0; i < 3; i++)
    {
        for (short j = 0; j < 3; j++)
        {
           cout << matrix [i][j];
        }
        cout << endl;
    }

    
}