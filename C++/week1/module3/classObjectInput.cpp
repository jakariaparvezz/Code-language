#include <bits/stdc++.h>
using namespace std;
class student
{
    public:
        char name[100];
        int Rool;
        double GPA;
};

int main()
{
    student a,b,c,d;

    cin >> a.name >> a.Rool >> a.GPA;
    cin >> b.name >> b.Rool >> b.GPA;

    cout << a.name <<" " << a.Rool <<" " << a.GPA << endl;
    cout << b.name << " " << b.Rool <<" " << b.GPA << endl;

    cin.ignore();
    cin.getline(c.name,100);
    cin >> c.Rool >> c.GPA;

    cin.ignore();
    cin.getline(d.name,100);
    cin >> d.Rool >> d.GPA;

    cout << c.name <<" " << c.Rool <<" " << c.GPA << endl;
    cout << d.name <<" " << d.Rool <<" " << d.GPA << endl;
    
    return 0;
}
