// I_love_%username%
// https://codeforces.com/problemset/problem/155/A

#include <iostream>
using namespace std;

int main() {
    int n;
    cin >> n; // number of contests

    int score;
    cin >> score; // first contest score

    int best = score, worst = score;
    int amazing = 0;

    for (int i = 1; i < n; i++) {
        cin >> score;
        if (score > best) {
            amazing++;
            best = score;
        } else if (score < worst) {
            amazing++;
            worst = score;
        }
    }

    cout << amazing << endl;
    return 0;
}