// Replace __ with your code

#include <iostream>
#include <deque>

using namespace std;

int main() {

    // Initialize a string deque
    deque<string> names {"Sam Witwer", "Derreck Riggs"};

    // Add an element to the back of the deque
    names.push_back("Randy Rhodes");

    // Add an element to the front of the deque
    names.push_front("Jessica Taylor");

    // Print the deque elements
    for (string var: names) {
        cout << var << endl;
    }

    return 0;
}