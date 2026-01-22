#include <iostream>
#include <algorithm>
using namespace std;

int main()
{
    int a,b;
    cin >> a >> b;

    cout << min(a,b) << endl;
    cout << max(a,b) << endl;

    int m = min({5, 9 , 5 ,61 ,65, 626,215, 4});
    int n = max({6,695,58,65,65,3523,7,22,5,9});
    
    cout << m << endl;
    cout << n << endl;

    swap(a,b);

    cout << a << " " << b ;
    return 0;
}