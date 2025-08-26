#include <iostream>
#include <cmath>



bool isPrime(int num) {
    
    
    if (num <= 1) return false;       // Numbers less than or equal to 1 are not prime
    if (num <= 3) return true;        // 2 and 3 are prime numbers
    if (num % 2 == 0 || num % 3 == 0) return false;  // Exclude multiples of 2 and 3

    // Check for factors up to the square root of the number
    for (int i = 5; i <= std::sqrt(num); i += 6) {
        if (num % i == 0 || num % (i + 2) == 0) return false;
    }

    return true;

}



int main() {


    std::cout << "Enter a number: ";

    int num {};

    std::cin >> num;


    //call function

    if(isPrime(num)) {
        std::cout << "The digit is Prime." << '\n';

    }
    else {
        std::cout << "The digit is not Prime." << '\n';

    }



    return 0;
}
