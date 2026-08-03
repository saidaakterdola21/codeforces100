#include <bits/stdc++.h>
using namespace std;

int main() {
    long long n, m, a;
    cin >> n >> m >> a;

    // Use ceiling division without calling ceil()
    long long tiles_length = (n + a - 1) / a; // ceil(n / a)
    long long tiles_width  = (m + a - 1) / a; // ceil(m / a)

    long long total_tiles = tiles_length * tiles_width;

    cout << total_tiles << endl;
    return 0;
}