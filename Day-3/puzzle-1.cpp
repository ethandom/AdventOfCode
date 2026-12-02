#include <bits/stdc++.h>
using namespace std;
int main() {
    string line;
    ifstream file(INPUT_DIR "matrix.txt");
    if (!file.is_open()) {
        file.close();
        return 1;
    }
    vector<vector<char>> grid;
    while (getline(file, line)) {
        grid.emplace_back(line.begin(), line.end());
    }
    file.close();
    const unsigned long rows = grid.size();
    const unsigned long columns = grid[0].size();
    int squares = 0;
    for (int c = 0; c < columns - 1; c++) {
        for (int r = 0; r < rows - 1; r++) {
            for (int offset = 1; offset < min(columns - c, rows - r); offset++) {
                if (grid[r][c] != '#') {
                    continue;
                }
                if (grid[r + offset][c] == '#'
                    && grid[r][c + offset] == '#'
                    && grid[r + offset][c + offset] == '#') {
                    squares++;
                }
            }
        }
    }
    cout << squares;
    return 0;
}