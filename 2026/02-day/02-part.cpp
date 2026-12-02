#include <fstream>
#include <iostream>
#include <unordered_map>

int main() {
    std::ifstream fileIn("input.txt");
    std::unordered_map<char, int> map = {{'r', 0}, {'o', 1}, {'y', 2},
                                         {'g', 3}, {'b', 4}, {'v', 5}};
    std::unordered_map<int, int> freq;
    int ans = 0;
    char waypoint;
    int total = 0;

    while (fileIn >> waypoint) {
        freq[map[waypoint]]++;
        total++;
    }

    int currentWaypoint = 0;
    for (int i = 0; i < total; i++) {
        for (int k = 0; k < 6; k++) {
            int newWaypoint = (currentWaypoint - k + 6) % 6;
            if (freq[newWaypoint]) {
                freq[newWaypoint]--;
                ans += (6 - k);
                currentWaypoint = newWaypoint;
                break;
            }
        }
    }

    std::cout << ans << '\n';

    fileIn.close();
    return 0;
}