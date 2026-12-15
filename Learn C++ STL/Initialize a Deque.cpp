// Replace ___ with your code

#include <iostream>
#include <deque>

using namespace std;

int main() {
    
    // Get integer inputs
    int n1, n2;
    cin >> n1 >> n2;
    
    // Initialize deque 
    deque<int> numbers {n1, n2};
    
    // Print all deque elements
    for(int var: numbers) {
        cout << var << endl;
    }

    return 0;
}