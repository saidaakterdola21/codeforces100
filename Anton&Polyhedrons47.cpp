// Anton and Polyhedrons
// https://codeforces.com/problemset/problem/785/A

#include <iostream>
#include <string>
using namespace std;

int main() {
    int n;
    cin >> n; // Read number of polyhedrons

    long long totalFaces = 0; // Counter for total faces

    for (int i = 0; i < n; i++) {
        string s;
        cin >> s; // Read polyhedron name

        // Add corresponding number of faces
        if (s == "Tetrahedron") totalFaces += 4;
        else if (s == "Cube") totalFaces += 6;
        else if (s == "Octahedron") totalFaces += 8;
        else if (s == "Dodecahedron") totalFaces += 12;
        else if (s == "Icosahedron") totalFaces += 20;
    }

    cout << totalFaces << endl; // Print total number of faces
    return 0;
}