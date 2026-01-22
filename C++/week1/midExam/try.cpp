#include <bits/stdc++.h>
using namespace std;

int fibonacci(int n)
{
    if (n == 0)
    {
        return 2;
    }
    else if (n == 1)
    {
        return 3;
    }
    else
    {
        return fibonacci(n - 1) + fibonacci(n - 2);
    }
    
}

int main()
{
    int n;
    cin >> n;
    cout << "Fibonacci Number :\n";

    for (int i = 0; i < n; i++)
    {
       cout << fibonacci( i) << endl;
    }
    
}