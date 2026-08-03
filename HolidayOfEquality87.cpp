// Holiday of Equality
// https://codeforces.com/problemset/problem/758/A

#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main() {
    int n;
    cin >> n; // number of citizens
    
    vector<int> a(n);
    for (int i = 0; i < n; i++) {
        cin >> a[i];
    }
    
    int maxVal = *max_element(a.begin(), a.end()); // find maximum welfare
    long long total = 0;
    
    for (int i = 0; i < n; i++) {
        total += (maxVal - a[i]); // add difference for each citizen
    }
    
    cout << total << endl; // minimum cost
    
    return 0;
}