// Replace ___ with your code

#include <iostream>
using namespace std;

// function to find product and return it
int find_product(int n1, int n2) {
    int product = n1 * n2;
    return product; 
}

int main() {

    int numbers[4] = {4, 9, 2, 7};

    // call the function with first and last element as arguments
    // print the returned value
    int result = find_product(numbers[0], numbers[3]);
    cout << result;

    return 0;
}