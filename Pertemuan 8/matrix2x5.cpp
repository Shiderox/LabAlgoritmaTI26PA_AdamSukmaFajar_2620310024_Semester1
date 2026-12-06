#include <iostream>
#include <string>
using std::cout;
using std::cin;
using std::endl;
using std::string;
using std::getline;

int main ()
{
    short i,j;
    short data[2][5] = {{2,3,4,5,2},{4,2,6,2,7}};

    for ( i = 0; i < 2; i++)
    {
        for ( j = 0; j < 5; j++)
        {
            if(j == 2 || j == 5)
            {
                cout << data [i][j] * 3 << " ";
            }

            else
            {
                cout << data[i][j];
                cout << " ";
            }
        }
        
    }
    
}