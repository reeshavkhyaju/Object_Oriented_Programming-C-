// Replace ___ with your code

#include <iostream>
#include <deque>
using namespace std;

int main() {

    // Get input variables
    int index;
    string lang;
    cin >> index >> lang;

    // Create a string deque
    deque<string> languages = {"C", "C++", "Java", "Python", "SQL"};
        
    // Change the element at the index
    languages[index] = lang;
    
    // Print the deque elements using ranged loop
    for(string var: languages) {
        cout << var << endl;
    }
        
    return 0;
}