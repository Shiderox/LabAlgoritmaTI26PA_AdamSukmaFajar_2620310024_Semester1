#include <iostream>
#include <fstream>
using std::cout;
using std::cin;
using std::endl;
using std::string;
using std::getline;

int main ()
{
    std::ifstream myfile;
    char sv_text;
    myfile.open("Text.exe");

    cout << "Operasi File 2" << endl;
    cout << "_________________" << endl;

    if(!myfile.fail())
    {
        cout << "Isi dari File Text.exe adalah" << endl;
        while(!myfile.eof())
        {
            myfile.get(sv_text);
            cout << sv_text;
        }

        myfile.close();
    }

    else
    {
        cout << "File tidak ditemukan" << endl;

    }
}