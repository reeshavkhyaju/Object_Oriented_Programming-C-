#include <iostream>
using namespace std;

int factorial(int n) {

    // base case
    if (n == 0) {
        return 1;
    }

    // recursively call the function
    // multiply n and the return value from recursive call
    return n * factorial(n - 1);
}

int main() {

    int number;
    
    // take user input
    cin >> number;

    cout << factorial(number);

    return 0;
}