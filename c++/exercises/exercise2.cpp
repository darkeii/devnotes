#include <iostream>
#include <limits>
#include <iomanip>
#include <cmath>
#include <string>


const int base_converter{1};
const int ASCII{2};
const int math_lab{3};
const int type_inspector{4};
const int n{14};

int main() {

    std::cout << "============= ALL-IN-ONE DEV UTILITY =============" << std::endl;
    std::cout << "1. Base Converter" << std::endl;
    std::cout << "2. ASCII & cipher tool" << std::endl;
    std::cout << "3. Math Lab" << std::endl;
    std::cout << "4. Type conversion" << std::endl;
    std::cout << "0. Exit" << std::endl;
    std::cout << "===================================================" << std::endl;

    // without using functions this is gonna be messed up... but here we go
    int option{-1};

    while (option != 0) {

        bool option_valid{};

        do {
            // Input validation
            std::cout << "\nSelect an option: ";
            std::cin >> option;

            if (std::cin.fail() || std::cin.peek() != '\n') {
                std::cin.clear();
                std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
                std::cout << "\033[31mPlease select a valid option (1-4 or 0 to exit)\033[0m\n";
            }
            else if (option <= 4 && option >= 0)
                option_valid = true;
            else
                std::cout << "\033[31mPlease select a valid option (1-4 or 0 to exit)\033[0m\n";

        }while (!option_valid);

        // Switch-Case
        switch (option) {
            case base_converter: {
                int integer{};

                std::cout << "\n-------- Base Converter --------\n";

                bool valid_integer{};

                while (!valid_integer) {
                    std::cout << "Enter an integer: ";
                    std::cin >> integer;
                    if (std::cin.fail() || std::cin.peek() != '\n') {
                        std::cin.clear();
                        std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
                        std::cout << "\033[31mplease enter an integer !\033[0m\n";
                    }
                    else {
                        std::cout << std::left << std::showbase << std::uppercase;

                        std::cout << std::setw(n) << "Decimal" << ": " << integer << std::endl;
                        std::cout << std::setw(n) << "Hexadecimal" << ": " << std::hex << integer << std::endl;
                        std::cout << std::setw(n) << "Octal" << ": " << std::oct << integer << std::endl;
                        std::cout << "-----------------------------------------------------\n";

                        std::cout << std::dec << std::noshowbase << std::nouppercase;
                        valid_integer = true;
                    }
                }
            }
            break;

            case ASCII: {
                std::string word;
                char flipped{};
                std::cout << "-------- ASCII & Cipher Tool --------\n";
                std::cout << "Enter a word: ";
                std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');     // the std::cin >> option; will leave a \n in the input buffer... and it will be
                std::getline(std::cin, word);                                            // caught by this getline(), and the variable will be word = '\n'.

                for (auto c: word) {
                    if (c >= 'a' && c <= 'z')
                        flipped = c -32;
                    else if (c >= 'A' && c <= 'Z')
                        flipped = c + 32;
                    else
                        flipped = c;

                    std::cout << std::left << "'" << c << "' --> ASCII: " << std::setw(4) << int(c) << "| " << "Flipped: " << flipped << std::endl;
                }
                std::cout << "-----------------------------------------------------\n";
            }
            break;

            case math_lab: {
                bool valid_number{};
                bool valid_exponent{};
                double number{};
                double exponent{};

                while (!valid_number) {
                    std::cout << "-------- Math Lab --------\n";
                    std::cout << "Enter a number: ";
                    std::cin >> number;
                    if (std::cin.fail() || std::cin.peek() != '\n') {
                        std::cin.clear();
                        std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
                        std::cout << "\033[31mplease enter a number !\033[0m\n";
                    }
                    else
                        valid_number = true;
                }

                while (!valid_exponent) {
                    std::cout << "Enter an exponent: ";
                    std::cin >> exponent;
                    if (std::cin.fail() || std::cin.peek() != '\n') {
                        std::cin.clear();
                        std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
                        std::cout << "\033[31mplease enter a exponent !\033[0m\n";
                    }
                    else {
                        valid_exponent = true;

                        double power {std::pow(number, exponent)};
                        double sqrt {std::sqrt(number)};
                        double log2 {std::log2(number)};
                        double floor {std::floor(number)};
                        double ceil {std::ceil(number)};

                        std::cout << std::left << std::setprecision(2);
                        std::cout << std::setw(15) << "Operation" << std::setw(15) << "Fixed" << std::setw(15) << "Sceintific" << std::setw(15) << std::endl;
                        std::cout << "-----------------------------------------------------\n";
                        std::cout << std::setw(15) << "Power"       << std::setw(15) << std::fixed << power << std::setw(15) << std::scientific << power << std::setw(15) << std::endl;
                        std::cout << std::setw(15) << "Square root" << std::setw(15) << std::fixed << sqrt  << std::setw(15) << std::scientific << sqrt  << std::setw(15) << std::endl;
                        std::cout << std::setw(15) << "log2"        << std::setw(15) << std::fixed << log2  << std::setw(15) << std::scientific << log2  << std::setw(15) << std::endl;
                        std::cout << std::setw(15) << "Floor"       << std::setw(15) << std::fixed << floor << std::setw(15) << std::scientific << floor << std::setw(15) << std::endl;
                        std::cout << std::setw(15) << "Ceil"        << std::setw(15) << std::fixed << ceil  << std::setw(15) << std::scientific << ceil  << std::setw(15) << std::endl;
                        std::cout << "-----------------------------------------------------\n";

                        std::cout << std::defaultfloat << std::setprecision(6);
                    }
                }
            }
            break;

            case type_inspector: {
                std::cout << std::left;
                std::cout << std::setw(15) << "Type" << std::setw(15) << "Bytes" << std::setw(15) << "Min/Lowest" << std::setw(15) << "Max" << std::setw(15) << std::endl;
                std::cout << "-----------------------------------------------------\n";
                std::cout << std::setw(15) << "char"   << std::setw(15) << sizeof(char)   << std::setw(15) << (int)std::numeric_limits<char>::lowest() << std::setw(15) << (int)std::numeric_limits<char>::max() << std::endl;
                std::cout << std::setw(15) << "int"    << std::setw(15) << sizeof(int)    << std::setw(15) << std::numeric_limits<int>::lowest()       << std::setw(15) << std::numeric_limits<int>::max()       << std::endl;
                std::cout << std::setw(15) << "double" << std::setw(15) << sizeof(double) << std::setw(15) << std::numeric_limits<double>::lowest()    << std::setw(15) << std::numeric_limits<double>::max()    << std::endl;
                std::cout << "-----------------------------------------------------\n";
            }
            break;
        }
    }

    // exiting after 0 is selected as option...
    std::cout << "\n\033[34mexiting...\033[0m" <<std::endl;

    return 0;
}