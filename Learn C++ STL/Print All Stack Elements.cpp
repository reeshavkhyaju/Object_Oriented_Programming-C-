// Replace ___ with your code

#include <iostream>
#include <stack>

using namespace std;

int main() {

    // Get integer inputs
    int n1, n2, n3;
    cin >> n1 >> n2 >> n3;
    // Create integer stack
    stack<int> numbers;

    // Insert elements to the stack
    numbers.push(n1);
    numbers.push(n2);
    numbers.push(n3);
    
    // Run a while loop as long as numbers.size() is not 0
    while(numbers.size()) {
        
        // Print the top element
        cout << numbers.top() << endl;

        // Remove the top element
        numbers.pop();
    }

    return 0;
}