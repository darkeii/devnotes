#include <iostream>

int main() {

    unsigned x;     // defining a variable this way gives it a garbage value
    unsigned y{};   // defining it this way would assign it a value "0"
    std::cout << x << std::endl;

    // for (unsigned int i{}; i < 10; i++){
    //     std::cout << "I like Pizza\n";
    //     }
    for (size_t i{}; i < 10 ; ++i) {        // size_t is equivalent to "unsigned long int"
        std::cout << "I like pizza" << std::endl;
    }

    size_t j{};
    for ( ; j < 5 ; ++j)
        std::cout << j << "Well" << std::endl;

    std::cout << j << std::endl;

    return 0;
}