#include <iostream>
#include <string>
using std::cout;
using std::cin;
using std::endl;
using std::string;
using std::getline;

int faktorial(int n)
{
    if(n==1) return n;
    else return n * faktorial (n-1);
}
int main ()
{
    cout << faktorial(5) << endl;
    return 0;
}