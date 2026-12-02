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
    const int rows = grid.size();
    const int columns = grid[0].size();
    int squares = 0;

    for (int r = 0; r < rows; r++) {
        for (int c = 0; c < columns; c++) {
            if (grid[r][c] == '#') {
                for (int a = 0; a <= rows; a++) {
                    for (int b = 1; b <= columns; b++) {
                        vector vec1 = {a, b};
                        vector vec2 = {a + b, b - a};
                        vector vec3 = {b, -a};
                        if (c + vec1[1] >= columns || c + vec3[1] < 0 || r + vec2[0] >= rows) {
                            break;
                        }
                        if (grid[r + vec1[0]][c + vec1[1]] == '#'
                            && grid[r + vec2[0]][c + vec2[1]] == '#'
                            && grid[r + vec3[0]][c + vec3[1]] == '#') {
                            squares++;
                        }
                    }
                }
            }
        }
    }
    cout << squares;
    return 0;
}