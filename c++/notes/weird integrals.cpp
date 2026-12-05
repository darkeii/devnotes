#include <iostream>

int main(int argc, char **argv){

    short num1{10};		// 2 bytes
    int num2{32};		// 4 bytes
    long num3{32};		// 8 bytes

    std::cout << "size of num1(short) : " << sizeof(num1) << std::endl;
    std::cout << "size of num2(int) : " << sizeof(num2) << std::endl;
    std::cout << "size of num2(int) : " << sizeof(num3) << std::endl;

    auto result1 = num1 + num2;		// implicit conversion to the larger datatype
    auto result2 = num2 + num3;

    std::cout << "size of result1 : " << sizeof(result1) << std::endl;
    std::cout << "size of result2 : " << sizeof(result2) << std::endl;

    char var1{40};		// 1 byte
    char var2{50};		// 1 byte

    auto result3 = var1 + var2;		// 4 bytes : bcz after adding the char it added the 40 and 50 as integers making it a int datatype (implicit conversion)

    std::cout << result3 << std::endl;
    std::cout << "size of result 3 : " << sizeof(result3) << std::endl;


    return 0;
}
