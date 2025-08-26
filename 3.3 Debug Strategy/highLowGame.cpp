#include <iostream>
#include <ctime>

using namespace std;


int getRandom() {

    int random_num = rand() % 100 + 1;

    return random_num;
}

void getUserGuess(int target) {

    cout << "Please guess a number between 1 and 100: ";

    int guess{};

    while(guess != target) {

        cin >> guess;


        if(guess < target) {

            //print too low
            cout << "Too Low! Try again\n";
        }
        else if(guess > target) {
            cout << "Too High! Try again\n";
        }
        else {
            break;
        }

    }

    cout << "You got it! The number was: " << target << '\n';


}
 


int main() {

     //seed random number generator
    srand(static_cast<unsigned int>(time(0)));

    getUserGuess(getRandom());

    return 0;
}
