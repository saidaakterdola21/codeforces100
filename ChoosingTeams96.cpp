// Choosing Teams
// https://codeforces.com/problemset/problem/432/A

#include <iostream>
#include <vector>
using namespace std;

int main() {
    int n, k;
    cin >> n >> k;
    
    vector<int> y(n);
    for (int i = 0; i < n; i++) {
        cin >> y[i];
    }
    
    int eligible = 0;
    for (int i = 0; i < n; i++) {
        if (y[i] + k <= 5) {
            eligible++;
        }
    }
    
    cout << eligible / 3 << endl;
    return 0;
}