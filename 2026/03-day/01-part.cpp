#include <fstream>
#include <iostream>
#include <string>
#include <vector>

int main() {
    std::ifstream fileIn("input.txt");
    std::vector<std::string> grid;
    std::string line;
    int ans = 0;

    while (fileIn >> line) {
        grid.push_back(line);
    }

    int n = grid.size();
    int m = grid[0].size();

    for (int i = 0; i < n - 1; i++) {
        for (int j = i + 1; j < n; j++) {
            int distance = j - i;
            for (int k = 0; k + distance < m; k++) {
                if (grid[i][k] == '#' && grid[i][k + distance] == '#' && grid[j][k] == '#' &&
                    grid[j][k + distance] == '#') {
                    ans++;
                }
            }
        }
    }

    std::cout << ans << '\n';

    fileIn.close();
    return 0;
}