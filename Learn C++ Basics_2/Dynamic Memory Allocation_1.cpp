// Replace ___ with your code

#include <iostream>
using namespace std;

int main() {

    int n;

    // get input value for n
    cin >> n;

    // allocate memory to store n values in age pointer
    int* age = new int[n];

    // get input values for age
    for (int i = 0; i < n; ++i) {
        cin >> *(age + i);
    }

    // print values
    for (int i = 0; i < n; ++i) {
        cout << *(age + i) << endl;
    }

    return 0;
}