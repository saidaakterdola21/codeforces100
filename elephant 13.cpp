#include <iostream>
using namespace std;

int main() {
    int x;
    cin >> x;

    int steps = (x + 4) / 5; // ceil(x/5) shortcut
    cout << steps << endl;

    return 0;
}