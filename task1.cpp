#include <iostream>

int main() {
    auto sum = [](int a, int b) {
        return a + b;
    };

    int result = sum(20, 22);

    std::cout << result << std::endl;

    return 0;
}
