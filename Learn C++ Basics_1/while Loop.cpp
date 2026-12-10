// Replace ___ with your code

#include <iostream>
using namespace std;

int main() {

    int number;

    while (1) {
        cin >> number;

        // print if number is in the range of 1 and 100
        if (number < 1 || number > 100) {
            break;
        }

        cout << number << endl;
        
    }

    return 0;
}