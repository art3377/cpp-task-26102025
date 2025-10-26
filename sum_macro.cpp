#include <iostream>

// Macro definition for adding two numbers
#define SUM(a, b) ((a) + (b))

int main() {
    int x = 5;
    int y = 3;

    std::cout << "Sum: " << SUM(x, y) << std::endl;
    std::cout << "Sum of expressions: " << SUM(x + 2, y * 2) << std::endl;

    return 0;
}