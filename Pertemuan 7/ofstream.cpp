#include <iostream>
#include <fstream>
using std::cout;
using std::cin;
using std::endl;
using std::string;
using std::getline;

int main ()
{
    std::ofstream myfile;
    myfile.open("Text.exe", std::ios::app);

    cout << "Operasi File Ofstream" << endl;
    cout << "___________________" << endl;

    if(!myfile.fail())
    {
        myfile << "Belajar Operasi File Offstream" << endl;
        myfile.close();
        cout << "Text telah ditulis ke dalam File" << endl;

    }

    else
    {
        cout << "File tidak ditemukan" << endl;
    }
}   
