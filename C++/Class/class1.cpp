#include <iostream>
using namespace std;

int main()
{
    int student[5000];
    int sum = 0;

    for(int i=1; i<=5; i++)
    {

        cout <<"Enter Data:student[" <<i<<"]=" ;
       cin >> student[i];
       cout <<"Your Enter Value for Student"<< i <<"=" <<student[i] <<endl;
        sum = sum + student[i];
    }

    cout << "sumation of all student:"<< sum;

    return 0;
}

