#include <iostream>

const int monday{1};        // in switch's cases ... const variables are taken
const int tuesday{2};
const int wednesday{3};
const int thursday{4};
const int friday{5};
const int saturday{6};
const int sunday{7};

int main() {
    int day {7};

    switch (day) {
        case monday: {
            std::cout << "Today is monday" << std::endl;
        }
        break;
        case tuesday: {
            std::cout << "Today is tuesday" << std::endl;
        }
        case wednesday: {
            std::cout << "Today is wednesday" << std::endl;
        }
        break;
        case thursday: {
            std::cout << "Today is thursday" << std::endl;
        }
        break;
        case friday: {
            std::cout << "Today is friday" << std::endl;
        }
        break;
        case saturday: {
            std::cout << "Today is saturday" << std::endl;
        }
        break;
        case sunday: {
            std::cout << "Today is sunday" << std::endl;
        }
        break;
	    default: {
	        std::cout << "Invalid" << std::endl;
	    }
    }

    return 0;
}
