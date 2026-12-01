#include <bits/stdc++.h>
using namespace std;
int main() {
    int total = 1;
    ifstream file(INPUT_DIR "id-list.txt");
    if (!file.is_open()) {
        cerr << "Couldn't Open";
        return 1;
    }
    int num;
    unordered_map<int, int> freq;
    while (file >> num) {
        freq[num] += 1;
    }
    file.close();
    using Entry = pair<int, int>;
    auto cmp = [](const Entry &a, const Entry &b) {
        return a.second > b.second; // A smaller: False
    };
    priority_queue<Entry, vector<Entry>, decltype(cmp)> pq(cmp);
    for (const auto& [key, count] : freq) {
        if (pq.size() < 3 || count > pq.top().second) {
            pq.emplace(key, count);
            if (pq.size() > 3) pq.pop();
        }
    }
    for (int i = 0; i < 3; ++i) {
        total *= pq.top().first;
        pq.pop();
    }
    cout << total;
    return 0;
}