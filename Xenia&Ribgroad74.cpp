// Xenia and Ringroad
// https://codeforces.com/problemset/problem/339/B

#include <iostream>
using namespace std;

int main() {
    int n, m;
    cin >> n >> m; // number of houses and tasks
    
    long long time = 0; // total time
    int current = 1;    // starting at house 1
    
    for (int i = 0; i < m; i++) {
        int a;
        cin >> a; // target house for task
        
        if (a >= current) {
            // move directly forward
            time += a - current;
        } else {
            // go around the ringroad
            time += (n - current) + a;
        }
        
        current = a; // update current position
    }
    
    cout << time << endl; // print total time
    
    return 0; // program ends successfully
}