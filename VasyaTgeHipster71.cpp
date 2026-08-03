// Vasya the Hipster
// https://codeforces.com/problemset/problem/581/A

#include <iostream>
using namespace std;

int main() {
    int a, b;
    cin >> a >> b; // read red and blue socks
    
    int different = min(a, b); // maximum fashionable days
    int remaining = abs(a - b); // leftover socks of one color
    int same = remaining / 2;   // days with same socks
    
    cout << different << " " << same << endl; // print result
    
    return 0; // program ends successfully
}