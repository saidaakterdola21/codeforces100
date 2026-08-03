// Books
// https://codeforces.com/problemset/problem/279/B

#include <iostream>
#include <vector>
using namespace std;

int main() {
    int n, t;
    cin >> n >> t;
    
    vector<int> a(n);
    for (int i = 0; i < n; i++) {
        cin >> a[i];
    }
    
    int left = 0, sum = 0, maxBooks = 0;
    for (int right = 0; right < n; right++) {
        sum += a[right]; // add current book
        
        // shrink window if sum exceeds t
        while (sum > t) {
            sum -= a[left];
            left++;
        }
        
        // update maximum length
        maxBooks = max(maxBooks, right - left + 1);
    }
    
    cout << maxBooks << endl;
    return 0;
}