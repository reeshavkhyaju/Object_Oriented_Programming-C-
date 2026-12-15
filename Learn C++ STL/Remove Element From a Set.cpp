#include <iostream>
#include <set>

using namespace std;

int main() {
    
    // Get integer input
    double n;
    cin >> n;

    // Create an integer set
    set<int> num {25, 14, 9, 65, 41};

    // Remove n from the set
    num.erase(n);

    // Print all set elements
    for (int var : num) {
        cout << var << endl;
    }

    return 0;
}