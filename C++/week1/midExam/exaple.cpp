#include <bits/stdc++.h>
using namespace std;

int main() {
    string input;
    
    // Loop until EOF is encountered
    while (getline(cin, input)) {

        input.erase(remove_if(input.begin(), input.end(), ::isspace), input.end());

        sort(input.begin(),input.end());
        cout << input << endl;
        
    }
    return 0;
}
