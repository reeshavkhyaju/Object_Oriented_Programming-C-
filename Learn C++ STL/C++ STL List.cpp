// Replace ___ with your code

#include <iostream>
#include <list>

using namespace std;


int main() {

    // Take string input from the user
    string name1, name2, name3;
    cin >> name1 >> name2 >> name3; 
   // Create a list
    list<string> names;

    // Add name1 and name2 to the back of the list
    names.push_back(name1);
    names.push_back(name2);
        
    // Add name3 at the front of the list
    names.push_front(name3);

    // Print list
    for(string var: names) {
        cout << var << ", ";
    }

    // Remove name2 from list
    names.pop_back();
    
    // Print a new line
    cout << endl;
    
    // Print list again
    for(string var: names) {
        cout << var << ", ";
    }
        
    return 0;
}