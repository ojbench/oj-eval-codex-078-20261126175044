#include <iostream>
#include "evil.hpp"

int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);

    int tests;
    std::cin >> tests;
    while (tests--) {
        int type, start, end, value;
        std::cin >> type >> start >> end >> value;
        Evil evil(start, end, value);
        if (type == 0) {
            evil.Print();
            Evil default_evil;
            default_evil.Print();
        } else if (type == 1) {
            Evil copy;
            copy = evil;
            copy.Print();
        } else if (type == 2) {
            for (int day = start; day <= end; ++day) evil[day] = day;
            evil[start - 1] = start - 1;
            std::cout << evil[start - 1] << ' ' << evil[end + 1] << ' ';
            evil.Print();
        } else if (type == 3) {
            evil++;
            evil++;
            evil.Print();
            ++evil;
            ++evil;
            evil.Print();
        } else if (type == 4) {
            std::cout << evil;
        }
    }
}
