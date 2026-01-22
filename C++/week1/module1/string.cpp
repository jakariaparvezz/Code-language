#include <iostream>
using namespace std;

int main()
{
    int x;
    cin >> x;
    cout << x << endl;

    cin.ignore();

    int b;
    cin >> b;
    cout << b << endl;

    cin.ignore();

    char s[100];
    cin.getline(s,100);

    cout << s ;
    

    /*string s;
    cin >> s;
    cout << s;*/
    
}