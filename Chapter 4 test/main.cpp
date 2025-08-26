#include <iostream>


void calculate(double num1, double num2, char symbol) {

    double result {};


    if(symbol == '+') {
        result = num1 + num2;

    }
    else if(symbol == '-') {

        result = num1 - num2;

    }
    else if(symbol == '*') {
        result = num1 * num2;
    }
    else if(symbol == '/') {
    
        result = num1 / num2;
    }
    else {

        return;

    }


    std::cout << num1 << " " << symbol << " " << num2 << " = " << result << ".\n";


}


int main() {

    std::cout << "Enter two floating point numbers separated by a space: ";

    double num1 {};
    double num2 {};

    std::cin >> num1 >> num2;

    std::cout << "Enter a mathemetatical symbol +,-,*,/ : ";

    char symbol {};

    std::cin >> symbol;

    //perform calculation

    calculate(num1, num2, symbol);



    return 0;
}
