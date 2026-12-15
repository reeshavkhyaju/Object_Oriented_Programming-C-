// Replace ___ with your code

#include <iostream>
#include <set>
using namespace std;

int main() {
    
    // Get double input
    double n1, n2, n3;
    cin >> n1 >> n2 >> n3;

    // Create a set of double type
    set<double> num;

    // Insert elements into the set
    num.insert(n1);
    num.insert(n2);
    num.insert(n3);

    // Print all set elements
    for (double var : num) {
        cout << var << endl;
    }

    return 0;
}