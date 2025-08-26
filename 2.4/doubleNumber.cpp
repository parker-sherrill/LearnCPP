#include <iostream>

using namespace std;



int doubleNumber(int value) {

    return value * 2;

}

int main() {


cout << "Please enter a number: ";

int num {};

cin >> num;


cout << "Double the number is: " << doubleNumber(num) << '\n';

return 0;

}
