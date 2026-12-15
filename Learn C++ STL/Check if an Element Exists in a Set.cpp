// Replace ___ with your code

#include <iostream>
#include <set>

using namespace std;

int main() {
    
    // Get integer input
    double n;
    cin >> n;
    // Create an integer set
    set<int> num {25, 2, 9, 65, 41};

    // Use count() to see if n exists in the set
    if (num.count(n)) {
        cout << n << " exists in the set";
    }
    else {
        cout << n << " doesn't exist in the set";
    }

    return 0;
}