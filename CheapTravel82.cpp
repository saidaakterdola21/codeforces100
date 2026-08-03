// Cheap Travel
// https://codeforces.com/problemset/problem/466/A

#include <iostream>
using namespace std;

int main() {
    int n, m, a, b;
    cin >> n >> m >> a >> b; // read inputs
    
    // Option 1: all single tickets
    int cost1 = n * a;
    
    // Option 2: combination of special + single tickets
    int cost2 = (n / m) * b + min((n % m) * a, b);
    
    // Final answer = minimum of both
    cout << min(cost1, cost2) << endl;
    
    return 0; // program ends successfully
}