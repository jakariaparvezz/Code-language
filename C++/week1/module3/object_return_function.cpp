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

student fun()
{
    student muhit(8,9,4.52);
    return muhit;
}

int main()
{
    student  obc = fun();

    cout << obc.roll << " " << obc.cls << " " <<obc.gpa;

    return 0;
}