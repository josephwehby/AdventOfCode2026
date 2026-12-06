#include <iostream>
#include <unordered_map>
#include <vector>

int main() {
    std::string line;

    std::unordered_map<char, int> path {
        {'r', 0}, {'o', 1}, {'y', 2}, {'g', 3}, {'b', 4}, {'v', 5},
    };

    std::getline(std::cin, line);
    std::unordered_map<char, int> freq;

    for (char c : line) {
        freq[c]++;
    }

    int current = 0;
    char best_color;
    int remaining = line.size();
    int distance = 0;

    while (remaining > 0) {
        int best_distance = -1;
        char best_color = 'r';

        for (const auto& [color, count] : freq) {
            if (count == 0) continue;

            int next = path[color];
            int d = (next-current + path.size()) % path.size();
            
            if (d == 0) d = path.size();

            if (d > best_distance) {
                best_distance = d;
                best_color = color;
            }
        }

        distance += best_distance + (freq[best_color]-1)*path.size();
        remaining -= freq[best_color];
        current = path[best_color];
        freq[best_color] = 0;
    }
    std::cout << distance << std::endl;
}
