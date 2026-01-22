#include<iostream>
using namespace std;

int main()
{
    
    int n;
    cin >> n;

    int array[n];
     
    
    for (int i = 0; i < n; i++)
    {
        cin >> array[i];
    }


    for (int i = 0; i < n; i++)
    {
        cout << " " <<  array[i];
    }

    int sum = 0;

    for (int i = 0; i < n; i++)
    {
        sum = sum + array[i];
    }

    float av = (float)sum / n;
    
    cout << endl << av;
    
}
