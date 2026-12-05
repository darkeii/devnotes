#include <iostream>

int main(int argc, char **argv) {

    bool red{true};     // if left empty it assigns it : false
    bool green{false};
    bool yellow{true};
    bool police_call{true};

    std::cout << std::boolalpha;

    if (red) {
        std::cout << "STOP" << std::endl;
    }
    else if (green) {
        if (police_call) {
            std::cout << "STOP" << std::endl;
        }
        else {
            std::cout << "GO" << std::endl;
        }
    }
    else if (yellow && !(police_call)) {
        std::cout << "Go Slow" << std::endl;
    }


    return 0;
}