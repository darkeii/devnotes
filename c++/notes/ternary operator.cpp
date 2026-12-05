#include <iostream>

int main() {

    std::cout << "speed";
    int speed {149};

    bool fast {speed >= 150 ? true : false};

    if (fast) {
        std::cout << " is fast" << std::endl;
    }
    else {
        std::cout << " is slow" << std::endl;
    }

    return 0;
}