// Marathon
// https://codeforces.com/problemset/problem/1692/A
#include <iostream>
using namespace std;

int main() {
    int t;
    cin >> t; // number of test cases
    
    while (t--) {
        int a, b, c, d;
        cin >> a >> b >> c >> d; // read distances
        
        int count = 0; // number of participants ahead of Timur
        
        if (b > a) count++; // check if b ran farther
        if (c > a) count++; // check if c ran farther
        if (d > a) count++; // check if d ran farther
        
        cout << count << endl; // print result
    }
    
    return 0; // program ends successfully
}