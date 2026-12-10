// Replace ___ with your code below

#include <iostream>
using namespace std;

int main() {

    // initial value of total is 0
    int total = 0;
    int number;

    while (1) {

        // get an integer input
        cin >> number;

        // if input value is less than or equal to 0, break the loop
        // else add value to total
        if (number <= 0) {
             break;
        }
        total = total + number;

    }


    // print the total
    cout << total;

    return 0;
}