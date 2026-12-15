// Replace ___ with your code

#include <iostream>
#include <deque>

using namespace std;

int main() {

    // Create a string deque
    deque<string> languages = {"C", "C++", "Java", "Python", "SQL"};
    
    // Print the front element
    cout << languages.front() << endl;
        
    // Print the back element
    cout << languages.back();
        
    return 0;
}