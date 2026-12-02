#include <fstream>
#include <iostream>
#include <unordered_map>

int main() {
    std::ifstream fileIn("input.txt");
    char waypoint = 'r', nextWaypoint;
    std::unordered_map<char, int> map = {{'r', 0}, {'o', 1}, {'y', 2},
                                         {'g', 3}, {'b', 4}, {'v', 5}};
    int ans = 0;

    while (fileIn >> nextWaypoint) {
        ans += 6 - (map[waypoint] - map[nextWaypoint] + 6) % 6;
        waypoint = nextWaypoint;
    }

    std::cout << ans << '\n';

    fileIn.close();
    return 0;
}