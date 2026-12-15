// Replace ___ with your code

#include <iostream>
#include <queue>

using namespace std;

int main() {

    // Create a character queue
    queue<char> vowels;

    // Add elements to the rear of the queue
    vowels.push('a');
    vowels.push('e');
    vowels.push('i');
    vowels.push('o');
    vowels.push('u');

    // Print the front element
    cout << vowels.front() << endl;

    // Print the back element
    cout << vowels.back();

    return 0;
}