#include <iostream>

using namespace std;


int main() {


    cout << "Enter a single character: ";

    char c {};

    cin >> c;


    cout << "You entered \'" << c << "\', " << "which has ASCII code " << static_cast<int>(c) << ".\n";



    return 0;
}
