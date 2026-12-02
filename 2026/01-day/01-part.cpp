#include <fstream>
#include <iostream>
#include <queue>
#include <unordered_map>

int main() {
    std::ifstream fileIn("input.txt");
    int num;
    std::unordered_map<int, int> map;
    std::priority_queue<std::pair<int, int>, std::vector<std::pair<int, int>>,
                        std::greater<std::pair<int, int>>>
        minHeap;

    while (fileIn >> num) {
        map[num]++;
    }

    for (const auto& [num, freq] : map) {
        minHeap.push({freq, num});
        if (minHeap.size() > 3) {
            minHeap.pop();
        }
    }

    long long int ans = 1;
    while (!minHeap.empty()) {
        auto [freq, num] = minHeap.top();
        ans *= num;
        minHeap.pop();
    }

    std::cout << ans << '\n';

    fileIn.close();
    return 0;
}