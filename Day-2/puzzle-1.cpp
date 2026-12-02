#include <bits/stdc++.h>
using namespace std;
enum Waypoint {
    error,
    r,
    o,
    y,
    g,
    b,
    v,
};
static Waypoint parse(const char c) {
    switch (c) {
        case 'r': return r;
        case 'o': return o;
        case 'y': return y;
        case 'g': return g;
        case 'b': return b;
        case 'v': return v;
        default: return error;
    }
}
int mod(const int a, const int b) {
    return (a % b + b) % b;
}
int main() {
    char c;
    ifstream file(INPUT_DIR "waypoints.txt");
    if (!file.is_open()) {
        cerr << "Failed to open";
        return 1;
    }
    Waypoint prev = r; // Starts on r
    int count = 0;

    while (file >> c) {
        if (prev == parse(c)) {
            count += 6;
        } else {
            count += mod(parse(c) - prev, 6);
        }
        prev = parse(c);
    }
    cout << count;
    return 0;
}