// Replace ___ with your code

#include <iostream>
#include <queue>

using namespace std;

// Include the queue file
#include <queue>

int main() {

    // Create a character queue
    queue<char> vowels;

    // Add elements to the rear of the queue
    vowels.push('a');
    vowels.push('e');
    vowels.push('i');
    vowels.push('o');
    vowels.push('u');

    // Use while loop
    // Use empty() function
    while (!vowels.empty()) {
        
        // Print the front element
        cout << vowels.front() << endl;

        // Remove the front element
        vowels.pop();
    }
    
    return 0;
}