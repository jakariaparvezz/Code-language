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
    //static object
    student rahim(6,8,4.98);

    //dynamic object
    student* karim = new student(12,9,4.55);

    cout << rahim.roll << " " << rahim.cls << " " <<rahim.gpa << endl;

    cout << karim->roll << " " << karim->cls << " " << karim->gpa;

    return 0;
}