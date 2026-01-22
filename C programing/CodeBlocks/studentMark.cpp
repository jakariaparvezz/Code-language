#include <iostream>
#include <string>
using namespace std;

int main(){

    string names[10];
    int marks[10][4];


    for(int i = 0; i < 10; i++) {
        cout << "Enter roll " << i+1 << " Student name: ";
        cin >> names[i];

        cout << "Enter 4 marks (Maths, Science, English, IT): ";
        cin >> marks[i][0] >> marks[i][1] >> marks[i][2] >> marks[i][3];
    }


    cout << "\n Student Results \n";
    for(int i = 0; i < 10; i++) {
        int max = 0, min = 100, sum = 0;


        for(int j = 0; j < 4; j++) {
            if(marks[i][j] > max) max = marks[i][j];
            if(marks[i][j] < min) min = marks[i][j];
            sum += marks[i][j];
        }

        cout << names[i] << ": ";
        cout << "High=" << max << " ";
        cout << "Low=" << min << " ";
        cout << "Avg=" << sum/4.0 << endl;
    }


    int highest = 0, lowest = 100;
    string topper,last;
    int totalSum = 0;

    for(int i = 0; i < 10; i++) {
        for(int j = 0; j < 4; j++) {
            if(marks[i][j] > highest) {
                highest = marks[i][j];
                topper = names[i];
            }
            if(marks[i][j] < lowest) {
                lowest = marks[i][j];
                last = names[i];
            }
            totalSum += marks[i][j];
        }
    }

    cout << "\n Class Summary \n";
    cout << "Best mark: " << highest << " (" << topper << ")\n";
    cout << "Lowest mark: " << lowest << " (" << last << ")\n";
    cout << "Class average: " << totalSum/40.0 << endl;

    return 0;
}
