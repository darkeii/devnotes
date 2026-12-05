#include <cmath>
#include <iostream>

int main(int argc, char **argv) {

    double weight = 7.7;

    //floor = rounds off to lower int
    std::cout << "Weight rounded to floor is : " << std::floor(weight) << std::endl;

    //ceil = rounds off to higher int
    std::cout << "Weight rounded to ceil is : " << std::ceil(weight) << std::endl;

    //abs = gives absolute value
    double savings{-5000};

    std::cout << "Abs of weight is : " << std::abs(weight) << std::endl;
    std::cout << "Abs of savings is : " << std::abs(savings) << std::endl;

    //exp(x) = e^x
    double x = 10;
    double exponential{std::exp(10)};
    std::cout << "e^" << x << " = " << exponential << std::endl;

    //pow(a,b) = a^b
    int a {3};
    int b {4};
    std::cout << a << "^" << b << " = " << std::pow(a,b) << std::endl;

    //std::log10(10000) = 4
    std::cout << "log 64 to the base 2 : " << std::log2(64) << std::endl;

    //sqrt
    std::cout << "Square root of 81: " << std::sqrt(81) << std::endl;

    //round
    std::cout << "2.5 is rounded to: " << std::round(2.5) << std::endl;
    std::cout << "-3.67 is rounded to: " << std::round(-3.67) << std::endl;
    std::cout << "6.324 is rounded to: " << std::round(6.324) << std::endl;
    


    return 0;
}
