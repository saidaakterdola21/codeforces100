// Chewbacca and Number
// https://codeforces.com/problemset/problem/514/A

#include <iostream>
#include <string>
using namespace std;

int main() {
    string x;
    cin >> x; // input number as string
    
    for (int i = 0; i < x.size(); i++) {
        int d = x[i] - '0'; // convert char to digit
        int inverted = 9 - d;
        
        if (i == 0 && d == 9) {
            // first digit can't become 0, keep 9
            continue;
        }
        
        if (inverted < d) {
            x[i] = char(inverted + '0'); // replace with smaller digit
        }
    }
    
    cout << x << endl;
    return 0;
}