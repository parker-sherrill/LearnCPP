#include <iostream>

using namespace std;



int getUserInput() {

    cout << "Enter an integer: ";

    int input{};

    cin >> input;

    return input;
}

int calculateResult(int x, int y) {

    return x * y;

}

void printResult(int x, int y, int result) {


    cout << x << " mulitplied by " << y << " is " << result << '\n';

}


int main() {


    int x {getUserInput()};
    int y {getUserInput()};

    printResult(x, y, calculateResult(x, y));


    return 0;
}
