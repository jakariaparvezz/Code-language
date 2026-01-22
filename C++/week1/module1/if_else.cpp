#include <iostream>
using namespace std;

int main()
{
    int f;
    cin >> f;

    /*
    if (f % 2 == 0)
    {
        cout<< "even" << endl;
    }

    else{
        cout << "Odd";
    }
*/
    (f % 2 == 0)? cout << "Even" : cout << "Odd";
    
    return 0;
}