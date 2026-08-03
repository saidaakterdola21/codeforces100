// Cut Ribbon
// https://codeforces.com/problemset/problem/189/A

#include <iostream>
#include <vector>
using namespace std;

int main() {
    int n, a, b, c;
    cin >> n >> a >> b >> c; // read ribbon length and cut sizes
    
    vector<int> dp(n+1, -1); // dp[i] = max pieces for length i
    dp[0] = 0; // base case: length 0 → 0 pieces
    
    for (int i = 1; i <= n; i++) {
        if (i >= a && dp[i-a] != -1) 
            dp[i] = max(dp[i], dp[i-a] + 1);
        if (i >= b && dp[i-b] != -1) 
            dp[i] = max(dp[i], dp[i-b] + 1);
        if (i >= c && dp[i-c] != -1) 
            dp[i] = max(dp[i], dp[i-c] + 1);
    }
    
    cout << dp[n] << endl; // maximum number of pieces
    
    return 0; // program ends successfully
}