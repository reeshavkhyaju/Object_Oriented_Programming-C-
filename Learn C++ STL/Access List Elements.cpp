// Replace ___ with your code

#include <iostream>
#include <list>

using namespace std;

int main() {

    // Create a string list
    list<string> languages;
        
    // Add elements C++, Java, and Python to the list
    languages.push_back("C++");
    languages.push_back("Java");
    languages.push_back("Python");
    
    // Print the front element
    cout << languages.front() << endl;
        
    // Print the back element
    cout << languages.back();
        
    return 0;
}