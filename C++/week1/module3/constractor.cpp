#include <bits/stdc++.h>
using namespace std ;

class student
{
    public:
        int roll;
        int cls;
        double gpa;
        
    //this call constractor
    student(int r, int c,double g)
    {
        roll = r;
        cls = c;
        gpa = g;
    } 

};

int main()
{
    student rahim(6,8,5.00);

    cout << rahim.roll;
}