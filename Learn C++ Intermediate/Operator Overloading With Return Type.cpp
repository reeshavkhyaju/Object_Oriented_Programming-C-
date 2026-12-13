// Replace ___ with your code

#include <iostream>
using namespace std;

// create Person class
class Person {
public:
    int age;

    // constructor to initialize age
    Person(int input) : age(input) {}

    // overload -- operator
    // return the decremented age value
    int operator -- () {
        return --age;
    }
};

int main() {

    // get integer input
    int age_input;
    cin >> age_input;
    
    // create Person object by passing
    // age_input as argument to its constructor
    Person person(age_input);
    
    // for loop to run from i = 1 to i = 3
    for (int i = 1; i <= 3; ++i) {
        
        // decrement age using the overloaded -- operator
        // directly print the return value
        cout << --person << endl;
    }

    return 0;
}