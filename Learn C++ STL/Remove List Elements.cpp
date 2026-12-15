// Replace ___ with your code

#include <iostream>
#include <list>

using namespace std;


int main() {

    // Create string list
    list<string> names {"Jessie", "James", "Ash", "Brock", "Misty"};
        
    // Remove the front element
    names.pop_front();
        
    // Remove the back element
    names.pop_back();

    // Print the list
    for (string var: names) {

        // Print each element in separate lines
        cout << var << endl;
    }
        
    return 0;
}