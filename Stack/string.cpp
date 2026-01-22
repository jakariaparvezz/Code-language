#include <iostream>
#include <string>
using namespace std;

int main ()
{
    string name[5];
    for (int i = 0; i < 5; i++)
    {
        cin >> name[i];
    }
    cout << name[1];

    return 0;
}
