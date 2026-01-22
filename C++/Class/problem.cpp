#include <iostream>
using namespace std;

int main()
{
    int st[100];

    for(int i=1;i<=10;i++)
    {
        cin >> st[i];
    }

     for(int i=1;i<=10;i++)
    {
        cout<<"Math Result Of Student " <<i<<"="<< st[i] << endl;
    }
}
