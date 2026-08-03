// Dislike of Threes
// https://codeforces.com/problemset/problem/1560/A

#include <iostream>
#include <vector>
using namespace std;

int main() {
    int t;
    cin >> t; // number of test cases
    
    // Precompute liked numbers up to 1000
    vector<int> liked;
    for (int i = 1; liked.size() < 1000; i++) {
        if (i % 3 != 0 && i % 10 != 3) {
            liked.push_back(i);
        }
    }
    
    while (t--) {
        int k;
        cin >> k;
        cout << liked[k-1] << endl; // k-th liked number (1-based index)
    }
    
    return 0;
}