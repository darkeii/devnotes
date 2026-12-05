#include <iostream>
#include <limits>

int main() {

    // std::numeric_limits<T>::min() = gives the minimum possible number. = for decimals: (this min number is +ve), (for integrals: (this min number is -ve)
    // std::numeric_limits<T>::max() = gives the maximum possible number. = always the max number
    // std::numeric_limits<T>::lowest() = gives the minimum possible negative number. (this is used to get min number for decimals)

    // Integers
    std::cout << "Short (MIN): " << std::numeric_limits<short>::min() << std::endl;       // lowest = min for intergrals
    std::cout << "Short (MAX): " << std::numeric_limits<short>::max() << std::endl;

    std::cout << "Long (MIN): " << std::numeric_limits<long>::min() << std::endl;
    std::cout << "Long (MAX): " << std::numeric_limits<long>::max() << std::endl << std::endl << std::endl;

    // Decimals
    std::cout << "Float (MIN): " << std::numeric_limits<float>::lowest() << std::endl;
    std::cout << "Float (MIN) +ve: " << std::numeric_limits<float>::min() << std::endl;
    std::cout << "Float (MAX): " << std::numeric_limits<float>::max() << std::endl << std::endl;

    std::cout << "Double (MIN): " << std::numeric_limits<double>::lowest() << std::endl;
    std::cout << "Double (MIN) +ve: " << std::numeric_limits<double>::min() << std::endl;
    std::cout << "Double (MAX): " << std::numeric_limits<double>::max() << std::endl;


    return 0;
}