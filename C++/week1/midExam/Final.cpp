#include <bits/stdc++.h>
using namespace std;

int main()
{
    int n,m;
    cin >> n >> m ;
    cout << n << m;
     for (int i = n; i <= m; i++)
     {
        int c = 0;

        for (int j = 1; j <= i; i++)
        {
            if(i % j == 0)
            {
                c++;
            }

        }

        if( c == 2)
        {
            cout << i << " is a Prime number" << endl;
        }
        
     }
     

return 0;
}
