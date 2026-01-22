#include <iostream>
using namespace std;

int main()
{
    int a[5] ={5,3,15,20,25};
    int i,j,m;
    i=++a[i];
    j=a[i]++;
    m = a[i];
    cout << i<<"i" << j << "j"<< m ;

    return 0;
}