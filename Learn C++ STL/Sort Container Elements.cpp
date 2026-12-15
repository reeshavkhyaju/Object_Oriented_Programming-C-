// Replace ___ with your code

#include <iostream>
#include <deque>
#include <algorithm>

using namespace std;

int main() {

    // Initialize string deque
    deque<string> singers = {"Celine Dion", "Mick Jagger", "Britney Spears", "Ed Sheeran", "Ann Wilson", "Pat Benatar"};
    
    // Sort the first 3 elements of the deque
    sort(singers.begin(), singers.begin() + 3);
    
    // Print the rearranged deque
    for (string var: singers) {  
        cout << var << endl;
    }

    return 0;
}