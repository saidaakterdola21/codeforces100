// Problem: Lucky?
// Link: https://codeforces.com/problemset/problem/1676/A

#include <iostream>
using namespace std;

int main() {
    int t; 
    cin >> t; // number of test cases
    
    while (t--) {
        string ticket;
        cin >> ticket; // read the 6-digit ticket string
        
        // sum of first three digits
        int sum1 = (ticket[0]-'0') + (ticket[1]-'0') + (ticket[2]-'0');
        
        // sum of last three digits
        int sum2 = (ticket[3]-'0') + (ticket[4]-'0') + (ticket[5]-'0');
        
        if (sum1 == sum2) {
            cout << "YES" << endl; // lucky ticket
        } else {
            cout << "NO" << endl;  // not lucky
        }
    }
    
    return 0;
}