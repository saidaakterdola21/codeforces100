// Football
// https://codeforces.com/problemset/problem/43/A

#include <iostream>
#include <string>
using namespace std;

int main() {
    int n;
    cin >> n;
    
    string team1, team2;
    int count1 = 0, count2 = 0;
    
    for (int i = 0; i < n; i++) {
        string goal;
        cin >> goal;
        
        if (team1.empty()) {
            team1 = goal;
            count1++;
        } else if (goal == team1) {
            count1++;
        } else if (team2.empty()) {
            team2 = goal;
            count2++;
        } else if (goal == team2) {
            count2++;
        }
    }
    
    if (count1 > count2) {
        cout << team1 << endl;
    } else {
        cout << team2 << endl;
    }
    
    return 0;
}