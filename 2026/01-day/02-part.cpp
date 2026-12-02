#include <fstream>
#include <iostream>
#include <queue>
#include <unordered_map>

int main() {
    std::ifstream fileIn("input.txt");
    int num;
    std::unordered_map<int, int> map;
    std::priority_queue<std::pair<int, int>> maxHeap;

    while (fileIn >> num) {
        map[num]++;
    }

    for (const auto& [num, freq] : map) {
        maxHeap.push({freq, num});
        if (maxHeap.size() > 3) {
            maxHeap.pop();
        }
    }

    long long int ans = 1;
    while (!maxHeap.empty()) {
        auto [freq, num] = maxHeap.top();
        ans *= num;
        maxHeap.pop();
    }

    std::cout << ans << '\n';

    fileIn.close();
    return 0;
}