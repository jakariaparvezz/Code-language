#include <bits/stdc++.h>
using namespace std;

class student
{
    public:
    char name[100];
    double gpa;
    int roll;
};

int main()
{
    student a;
    char temp[100] = "Jakaria Parvez";
    strcpy(a.name,temp);

    cout << a.name;

    return 0;
}