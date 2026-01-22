#include <bits/stdc++.h>
using namespace std;

int* p;

//Static function
/*
 void fun()
{
    int x = 10;
    p = &x;

    cout << "Fun -> " << *p << endl;
    return;
}
 */

//Dynamic function
void run()
{
    int* y = new int;
    *y = 500;
    p = y;

    cout << "Fun -> " << *p << endl;
    return;
}

int main()
{
    // static variable
    int a = 10;

    run();

    cout << "Main -> " << *p;
    
    // dynamic variable
    int *p = new int;
    *p = 10012;

    //cout << *p ;

    return 0;
}