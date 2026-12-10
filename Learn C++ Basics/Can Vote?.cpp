#include <iostream>
using namespace std;

int main() {

    int age;

    // get age input from the user
    cin >> age;

    // if age is 18 or above, print: The person can vote
    // if not, print: The person cannot vote
    if (age >= 18) {
        cout << "The person can vote";
    }
    else {
        cout << "The person cannot vote";
    } 

    return 0;
}