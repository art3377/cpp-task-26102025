#include <iostream>

// Macro that generates a simple function returning a specified value
#define MAKE_FUNCTION(name, value) \
    int fun_##name() { return value; }

MAKE_FUNCTION(qwe, 25) // Creates: int fun_abcd() { return 12; }

int main() {
    std::cout << "fun_qwe() -> " << fun_qwe() << std::endl;
    return 0;
}