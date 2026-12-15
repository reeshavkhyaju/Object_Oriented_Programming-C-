// Replace ___ with your code

#include <iostream>
#include <list>

using namespace std;

int main() {

    // Get string input 
    string name1;
    cin >> name1;

    // Create a list called names with elements Jeremy, Jules & Howard
    list<string> names {"Jeremy", "Jules", "Howard"};

    // Use ranged loop to replace Jules with name1
    for(string& var: names) {
        if(var == "Jules")
            var = name1;
    }

    // print names
    for(string var: names) {
        cout << var << endl;
    }
        
    return 0;
}