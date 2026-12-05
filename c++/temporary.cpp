#include <iostream>

int main() {
    int x{8};
    int y{9};

    auto max {(x > y)? 3 : 'a'};

    std::cout << sizeof(max) << std::endl;
    std::cout << max << std::endl;

    return 0;
}