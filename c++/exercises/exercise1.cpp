#include <iostream>
#include <string>
#include <limits>
#include <cmath>
#include <iomanip>

const int n{15};      // for table width

int main() {

    std::string name;
    double budget {};

    std::cout << "*********** WELCOME TO BUDGET TRACKER ***********" << std::endl;
    bool name_valid{};
    bool budget_valid{};

    // Loop to handle user-input errors
    while (!name_valid) {
        std::cout << "Enter your name: ";
        std::getline(std::cin, name);
        if (name.empty())
            std::cout << "\033[31mname cannot be empty\033[0m\n";

        for (auto c: name) {
            if ((c >= 'a' && c <= 'z') || (c >= 'A' && c <= 'Z') || c == ' ') {
                name_valid = true;
            }
            else {
                name_valid = false;
                std::cout << "\033[31mInvalid name!\033[0m\n";
                break;
            }
        }
    }
    while (!budget_valid) {
        std::cout << "Enter your weekly budget: ";
        std::cin >> budget;
        if (std::cin.fail() || std::cin.peek() != '\n') {       // if cin fails: cin.fail() returns true,
            std::cin.clear();
            std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
            std::cout << "\033[31mplease enter a number\033[0m\n";
        }
        else if (budget < 0) {
            std::cout << "\033[31mBudget can't be negative\033[0m\n";
        }
        else if (budget == 0) {
            std::cout << "\033[31mNice, your budget is 0... what are you gonna save stupid ?\033[0m\n";
            std::cout << "exiting...";
            return 0;
        }
        else{
            budget_valid = true;
        }
    }


    // taking expenses as input

    double expenses[7]{0};      // initialized an array of doubles with all elements to be '0'

    std::cout << "============== Enter your Expenses ==============\n";

    for (size_t i{}; i < std::size(expenses); i++) {
        bool expense_valid{};

        while (!expense_valid) {
            std::cout << "Day["<< i+1 <<"]: ";
            std::cin >> expenses[i];

            if (std::cin.fail() || std::cin.peek() != '\n') {
                std::cin.clear();
                std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
                std::cout << "\033[31mInvalid input\033[0m\n";
            }
            else if (expenses[i] < 0) {
                std::cout << "\033[31mexpense can't be negative\033[0m\n";
            }
            else {
                expense_valid = true;
            }
        }
    }

    // Printing the weekly report

    std::cout << "\n============== Weekly Report ==============\n";

    double total_spent{};
    double highest {std::numeric_limits<double>::lowest()};
    double lowest {std::numeric_limits<double>::max()};
    bool under_budget {};

    for (auto expense: expenses) {
        total_spent += expense;

        highest = (expense > highest)? expense:highest;
        lowest = (expense < lowest)? expense:lowest;
    }

    double balance {budget - total_spent};
    double rounded_total {std::round(total_spent)};
    double average {total_spent/std::size(expenses)};

    if (balance >= 0)
        under_budget = true;

    std::cout << std::left << std::fixed << std::setprecision(2) << std::boolalpha;

    std::cout << std::setw(n) << "User" << ": " << name << std::endl;
    std::cout << std::setw(n) << "Total spent" << ": " << total_spent << std::endl;
    std::cout << std::setw(n) << "Daily average" << ": " << average << std::endl;
    std::cout << std::setw(n) << "Highest Day" << ": " << highest << std::endl;
    std::cout << std::setw(n) << "Lowest Day" << ": " << lowest << std::endl;
    std::cout << std::setw(n) << "Rounded Total" << ": " << rounded_total << std::endl;
    std::cout << std::setw(n) << "Balance" << ": " << std::showpos << balance << std::noshowpos << std::endl;
    std::cout << std::setw(n) << "Under budget" << ": " << under_budget;

    std::cout << "\n===========================================\n";


    return 0;
}