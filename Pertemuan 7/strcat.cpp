#include <iostream>
#include <cstring>
using std::cout;
using std::cin;
using std::endl;
using std::string;
using std::getline;

int main ()
{
    char nama [20] = "Ade";
    strcat(nama, " Antoni");

    cout << nama;
    
    return 0;
}