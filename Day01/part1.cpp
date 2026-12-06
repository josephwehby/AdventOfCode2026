#include <iostream>
#include <unordered_map>
#include <queue>
#include <vector>
#include <utility>
#include <functional>

int main() {
    std::unordered_map<int,int> freq;
    std::priority_queue<
        std::pair<int, int>,
        std::vector<std::pair<int,int>>,
        std::greater<std::pair<int,int>>> pq;

    std::string num;
    while (std::getline(std::cin, num)) {
        int n = std::stoi(num);
        freq[n]++;
    }
    
    int top_k = 3;

    for (const auto& [key, count] : freq) {
        pq.push({count, key});
        if (pq.size() > top_k) pq.pop();
    }

    long long result = 1;
    
    while (!pq.empty()) {
        auto top = pq.top();
        result *= top.second;
        pq.pop();
    }

    std::cout << result << std::endl;
}

