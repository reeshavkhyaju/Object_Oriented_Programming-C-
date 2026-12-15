// Replace ___ with your code

#include <iostream>
#include <set>

using namespace std;

int main() {
    
    // Get integer input
    double n1, n2, n3;
    cin >> n1 >> n2 >> n3;

    // Create an integer set
    // Arranged in descending order
    set<int, greater<int>> num;

    // Add elements to the set
    num.insert(n1);
    num.insert(n2);
    num.insert(n3);

    // Print all set elements
    for (int var : num) {
        cout << var << endl;
    }

    return 0;
}