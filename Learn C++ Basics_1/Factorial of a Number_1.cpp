// Replace ___ with your code

#include <iostream>
using namespace std;

// create the compute_factorial() function
int compute_factorial(int n) {
    int factorial = 1;

    // compute factorial
    for (int i = 1; i <= n; ++i) {
        factorial = factorial * i;
    }

    // return factorial
    return factorial;
}

int main() {

    // get user input
    int number;
    cin >> number;

    int total = compute_factorial(number);
    cout << total;
    
    return 0;
}