#include <iostream>
#include <string>
#include <iterator>

int main() {

    char message[6] {'H', 'e', 'l', 'l', 'o'};
    for (auto item : message)
        std::cout << item << "\n";
    for (size_t i{}; i < 10 ; i++) {
        std::cout << message[i];
    }

    std::cout << "\n---------------------------------------------------------" << std::endl;

    char name[] {'d','a','r','k','e','i','i','\0'};
    std::cout << name << std::endl;
    std::cout << sizeof(name) << std::endl;
    std::cout << std::size(name) << std::endl;

    char name2[] {"shubhanshu"};
    std::cout << name2 << std::endl;
    std::cout << sizeof(name2) << std::endl;
    std::cout << std::size(name2) << std::endl;

    for (auto &item : name2)
        std::cin >> item;

    std::cout << name2 << std::endl;


    return 0;
}