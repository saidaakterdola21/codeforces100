// Raising Bacteria
// https://codeforces.com/problemset/problem/579/A

#include <iostream>
using namespace std;

int main() {
    int x;
    cin >> x; // target number of bacteria
    
    int count = 0;
    while (x > 0) {
        if (x % 2 == 1) count++; // count the 1s in binary
        x /= 2; // shift right (divide by 2)
    }
    
    cout << count << endl; // print result
    
    return 0; // program ends successfully
}