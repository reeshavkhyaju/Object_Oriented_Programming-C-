// Replace ___ with your code

#include <iostream>
#include <deque>

using namespace std;

int main() {
    // Get integer input
    int index;
    cin >> index;

    // Create a string deque
    deque<string> languages = {"C", "C++", "Java", "Python", "SQL"};
    
    // Print the element at the index
    cout << languages[index] << endl;
        
    return 0;
}