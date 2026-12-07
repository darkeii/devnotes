#include <iostream>

const size_t COUNT{5};      // use constants instead of hardcoding the iterables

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

    std::cout << j << std::endl << std::endl;

    for (size_t k{}; k < COUNT ; k++)
        std::cout << k << ". Hiee!!" << std::endl;


    unsigned int i {};
    while (i < COUNT) {
        std::cout << i << std::endl;
        i++;
    }

    return 0;
}