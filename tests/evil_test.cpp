#include "evil.hpp"
#include <cassert>
#include <sstream>
#include <string>

std::string render(const Evil &evil) {
    std::ostringstream out;
    out << evil;
    return out.str();
}

int main() {
    Evil empty;
    assert(render(empty) == "0 0 \n");
    Evil original(-2, 0, 7);
    original[-2] = 10;
    original[-1] = 20;
    original[0] = 30;
    assert(&original[-3] == &original[-2]);
    assert(&original[1] == &original[-2]);
    Evil copy(original);
    copy[-1] = 40;
    assert(original[-1] == 20);
    empty = original;
    original[-2] = 50;
    assert(empty[-2] == 10);
    empty = empty;
    assert(render(empty) == "7 10 20 30 \n");
    Evil previous = empty++;
    assert(render(previous) == "7 10 20 30 \n");
    assert(render(empty) == "8 10 20 30 \n");
    assert(&(++empty) == &empty);
    assert(render(empty) == "9 10 20 30 \n");
    empty = Evil(5, 5, 1);
    assert(render(empty) == "9 0 \n");
}
