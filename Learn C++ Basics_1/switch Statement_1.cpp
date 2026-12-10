// Replace ___ with your code

#include <iostream>
using namespace std;

int main() {

    int number;
    cin >> number;

    switch (number) {

        // cases to print find odd number
        case 1:
        case 3:
        case 5:
        case 7:
        case 9: 
            cout << "Odd Number";
            break;
        
        // cases to find even number
        case 2:
        case 4:
        case 6:
        case 8:
        case 10:
            cout << "Even Number";
            break;

        default:
            cout << "Invalid Number";
    }

    return 0;
}