// Build and run from this folder:
//   g++ -std=c++17 -o part_one part_one.cpp && ./part_one
#include <fstream>
#include <iostream>
#include <string>
#include <vector>

int main() {
    std::ifstream in("input.txt");  // path is relative to where you run it
    if (!in) {
        std::cerr << "Could not open input.txt\n";
        return 1;
    }

    std::vector<std::string> lines;
    for (std::string line; std::getline(in, line);) lines.push_back(line);

    std::cout << "Read " << lines.size() << " lines\n";
    return 0;
}
