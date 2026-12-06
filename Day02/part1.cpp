#include <iostream>
#include <unordered_map>
#include <vector>

int main() {
    std::string line;
    std::vector<int> route;

    std::unordered_map<char, int> path {
        {'r', 0}, {'o', 1}, {'y', 2}, {'g', 3}, {'b', 4}, {'v', 5},
    };

    std::getline(std::cin, line);
    for (char c : line) {
        route.push_back(path[c]); 
    }

    int distance = 0;

    for (int i : route) {
        int pos = distance % path.size();
        if (i <= pos) {
            distance += path.size() - (pos - i);
        } else {
            distance += i - pos;
        }
    } 

    std::cout << distance << std::endl;
}
