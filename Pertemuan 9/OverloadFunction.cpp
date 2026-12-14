#include <iostream>
#include <string>
using std::cout;
using std::cin;
using std::endl;
using std::string;
using std::getline;

int a(int a);
float a(float a);
int main ()
{
    float x = 1.5;
    cout << a(1) << '\n';
    cout << a(x) << '\n';

    return 0;
}

int a (int a)
{
    return a +1;
}

float a (float a)
{
    return a + 1.5;
}