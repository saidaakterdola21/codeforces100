#include <iostream>
using namespace std;

int main() {
    int n;
    cin >> n;

    int current = 0, capacity = 0;
    for (int i = 0; i < n; i++) {
        int a, b;
        cin >> a >> b;
        current -= a;   // নামলো
        current += b;   // উঠলো
        if (current > capacity) capacity = current; // সর্বোচ্চ ধরে রাখো
    }

    cout << capacity << endl;
    return 0;
}