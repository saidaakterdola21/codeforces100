// Problem: Division
// Link: https://codeforces.com/problemset/problem/1669/A

#include <iostream>   // for input and output
using namespace std;

int main() {
    int t;            // number of test cases
    cin >> t;         // read t
    
    while (t--) {     // loop through all test cases
        int rating;   
        cin >> rating; // read the rating for this test case
        
        // Check which division the rating belongs to
        if (rating >= 1900) {
            cout << "Division 1" << endl;   // Division 1: rating >= 1900
        } else if (rating >= 1600) {
            cout << "Division 2" << endl;   // Division 2: 1600 <= rating <= 1899
        } else if (rating >= 1400) {
            cout << "Division 3" << endl;   // Division 3: 1400 <= rating <= 1599
        } else {
            cout << "Division 4" << endl;   // Division 4: rating <= 1399
        }
    }
    
    return 0; // program ends successfully
}