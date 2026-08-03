// Sereja and Dima
// https://codeforces.com/problemset/problem/381/A

#include <iostream>
#include <vector>
using namespace std;

int main() {
    int n;
    cin >> n;
    vector<int> cards(n);
    for (int i = 0; i < n; i++) cin >> cards[i];

    int left = 0, right = n - 1;
    int sereja = 0, dima = 0;
    bool turnSereja = true;

    while (left <= right) {
        int pick;
        if (cards[left] > cards[right]) {
            pick = cards[left];
            left++;
        } else {
            pick = cards[right];
            right--;
        }

        if (turnSereja) sereja += pick;
        else dima += pick;

        turnSereja = !turnSereja; // alternate turns
    }

    cout << sereja << " " << dima << endl;
    return 0;
}