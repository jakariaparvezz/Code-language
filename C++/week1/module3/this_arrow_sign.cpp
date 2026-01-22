#include <bits/stdc++.h>
using namespace std ;

class student
{
    public:
        int roll;
        int cls;
        double gpa;

    student(int roll, int cls,double gpa)
    {
        //(*this).roll = roll;
        this->roll = roll;
        this->cls = cls;
        this->gpa = gpa;
    } 

};

int main()
{
    student rahim(6,8,4.98);

    cout << rahim.roll << " " << rahim.cls << " " <<rahim.gpa;

    return 0;
}