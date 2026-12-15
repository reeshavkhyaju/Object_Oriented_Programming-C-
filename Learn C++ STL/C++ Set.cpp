// Replace ___ with your code

#include <iostream>
#include <set>

using namespace std;

int main() {

    // Create a double set num
    set<double> num = {9.56, -23.5, 89.28, 56.75, 89.28, 12.36, -23.5};

    // Print the set elements
    for (double var : num) {
        cout << var << endl;
    }

    return 0;
}