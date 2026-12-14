#include <iostream>
using namespace std;

int fib(int n) {

    // base case 
    // if number is 1 or 0, return it
    if (n == 0 || n == 1) {
        return n;
    }
    
    // return the sum of the previous two fibonacci numbers
    return fib(n - 1) + fib(n - 2);
}

int main() {

    int result = fib(4);
    cout << result;

    return 0;
}