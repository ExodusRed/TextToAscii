#include <iostream>

#include <unordered_map>

int main() {
    std::cout << "Hello World!" << std::endl;

    std::unordered_map<int, char> RANKS = {
        {0, 'A'},
        {1, 'B'},
        {2, 'C'},
        {3, 'D'},
        {4, 'E'}
    };

    std::cout << RANKS[0] << std::endl;

    return 1;
}