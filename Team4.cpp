#include <bits/stdc++.h>
using namespace std;

int main() {
    int n; 
    cin >> n;  // number of problems
    int solved = 0;

    for (int i = 0; i < n; i++) {
        int p, v, t; 
        cin >> p >> v >> t;  // opinions of Petya, Vasya, Tonya
        int sum = p + v + t;

        if (sum >= 2) {
            solved++;  // at least two are sure, they solve it
        }
    }

    cout << solved << endl;  // total problems solved
    return 0;
}