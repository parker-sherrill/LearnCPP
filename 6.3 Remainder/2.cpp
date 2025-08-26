#include <iostream>

using namespace std;


int getInput() {

    cout << "Enter an integer: ";

    int num {};

    cin >> num;

    return num;
}

constexpr bool isEven(int num) {

    return (num % 2 == 0);
 

}


int main() {

    int num = {getInput()};

    if(isEven(num)) {
        cout << num << " is even\n";
    }
    else {
        cout << num << " is odd\n";
    }

    return 0;
}
