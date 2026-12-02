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
    map<Waypoint, int, greater<int>> map;
    ifstream file(INPUT_DIR "waypoints2.txt");
    char c;
    while (file >> c) {
        map[parse(c)] += 1;
    }
    Waypoint prev = r;
    int total = 0;
    total += 6 * map[r];
    map.erase(r);
    for (auto& [waypoint, count] : map) {
        total += mod(waypoint - prev, 6);
        total += (map[waypoint] - 1) * 6;
        prev = waypoint;
    }
    cout << total;
    return 0;
}