#include <iostream>
#include <iterator>

int main() {
    int numbers[] {1,2,3,4,5,6};

    std::cout << "number 1 : " << numbers[0] << std::endl;
    std::cout << "number 2 : " << numbers[1] << std::endl;
    std::cout << "number 3 : " << numbers[2] << std::endl;
    std::cout << "number 4 : " << numbers[3] << std::endl;
    std::cout << "number 5 : " << numbers[4] << std::endl;
    std::cout << "number 6 : " << numbers[5] << std::endl << std::endl;

    numbers[0] = 10;
    std::cout << "number 1 : " << numbers[0] << std::endl;
    numbers[9] = 20;

    for (size_t i{}; i < std::size(numbers) ; i++) {
        std::cout << numbers[i] << std::endl;
    }
    // std::cout << sizeof(numbers)/sizeof(numbers[0]) << std::endl;

    double salaries[] {12.7, 56.9, 31, 49.3, 67.67};
    for (size_t i{}; i < std::size(salaries); i++) {
        std::cout << salaries[i] << std::endl;
    }
    std::cout << sizeof(salaries) << std::endl;
    std::cout << "-------------------------------------------------------------------------------" << std::endl;

    int age[4] {19, 34, 24};
    for (auto item : age) {
        std::cout << item << std::endl;
    }

    const int multipliers[] {3, 4, 5, 6};       // cant modify the value of a const array.

    std::cout << "-------------------------------------------------------------------------------" << std::endl;

    for (auto item: age) {
        item += 2;
        std::cout << item << std::endl;
    }

    std::cout << "--------------------------------------------------------------------------------" << std::endl;

    int arr[5] {};
    std::cout << arr[0] << std::endl;
    std::cout << arr[1] << std::endl;
    std::cout << arr[2] << std::endl;
    std::cout << arr[3] << std::endl;
    std::cout << arr[4] << std::endl;
    std::cout << arr[5] << std::endl;

    std::cout << "--------------------------------------------------------------------------------" << std::endl;
    // Writing data in array
    int weights[5] {};  //initialized array of 5 int elements all "0"
    for (auto &item: weights) {         // while writing this was we need to use "&" to create a reference to the original element.
        std::cin >> item;
    }
    std::cout << "--------------------------------------------------------------------------------" << std::endl;

    // Or
    int heights[5] {};
    for (size_t i{}; i < std::size(heights); i++)
        std::cin >> heights[i];

    std::cout << "--------------------------------------------------------------------------------" << std::endl;

    for (auto item: weights) {
        std::cout << item << std::endl;
    }
    std::cout << "--------------------------------------------------------------------------------" << std::endl;

    for (size_t i{}; i < std::size(heights); i++)
        std::cout << heights[i] << std::endl;


    return 0;
}