#include <iostream>
#include <string>


int main() {

    std::cout << "Enter your full name: ";

    std::string name {};

    std::getline(std::cin >> std::ws, name);


    int age {};

    std::cout << "Enter your age: ";

    std::cin >> age;


    std::cout << "Your age + length of name is: " << (age + static_cast<int>(name.length())) << '\n';



    return 0;
}
