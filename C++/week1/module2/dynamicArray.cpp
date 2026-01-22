#include <bits/stdc++.h>
using namespace std;

int main()
{
    int  a[10]; //Static Array

    int* b = new int[10]; //Dynamic Array

    for (int i = 0; i < 10; i++)
    {
        cin >> b[i];
    }
    
    for (int i = 0; i < 10; i++)
    {
        cout << b[i] << " ";
    }
    

    return 0;
}