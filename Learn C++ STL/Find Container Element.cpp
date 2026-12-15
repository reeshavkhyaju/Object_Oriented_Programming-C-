// Replace ___ with your code

#include <iostream>
#include <set>
#include <algorithm>

using namespace std;

int main() {

    // Get character input
    char value;
    cin >> value;

    // Initialize character set
    set<char> alphabets {'A', 'B', 'C', 'D', 'E', 'F'};
    
    // Use find() algorithm to search for value
    auto itr = find(alphabets.begin(), alphabets.end(), value);
    
    // Print "Value Found" if value is found
    if (itr != alphabets.end()) {  
        cout << "Value Found";
    }
    // else, print "Value Not Found"
    else {
        cout << "Value Not Found";
    }

    return 0;
}