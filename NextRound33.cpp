#include <iostream>
#include <vector>
using namespace std;

int main() {
    int n, k;
    cin >> n >> k;
    vector<int> a(n);
    for (int i = 0; i < n; i++) cin >> a[i];

    int cutoff = a[k - 1]; // k-th place score (1-indexed)
    int count = 0;

    for (int i = 0; i < n; i++) {
        if (a[i] >= cutoff && a[i] > 0) {
            count++;
        }
    }

    cout << count << endl;
    return 0;
}