#include <iostream>
#include <string>
#include <algorithm>
using std::cout;
using std::cin;
using std::endl;
using std::string;
using std::getline;


string capitalizeWords(string text)
{
    bool awalKata = true;

    for (int i = 0; i < text.length(); i++)
    {
        if (text[i] == ' ')
        {
            awalKata = true;
        }
        else if (awalKata)
        {
            text[i] = toupper(text[i]);
            awalKata = false;
        }
        else
        {
            text[i] = tolower(text[i]);
        }
    }

    return text;
}

string toLower(string text)
{
    for (int i = 0; i < text.length(); i++)
    {
        text[i] = tolower(text[i]);
    }

    return text;
}
string reverseText (string a)
{
     std::reverse(a.begin(),a.end());

     return a;
}
int main ()
{
    string a = "KAMPUS UNGU INSTITUT BISNIS DAN INFORMATIKA KESATUAN";
    string lower_a = toLower(a);

    cout << "Versi huruf kecil semua: " << lower_a << endl;
    
    cout << "Versi terbalik         : " << reverseText(a) << endl;

    string capital_start_a = capitalizeWords(a);

    cout << "Versi kapital awal kata: " << capital_start_a;

}