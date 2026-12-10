#include <iostream>
using namespace std;

int main() {

    // take integer input
    int n;
    cin >> n;

    // the initial value of total is 1
    int total = 1;

    // run for loop from i = 1 to n
    // multiply total and i in each iteration
    for (int i = 1; i <= n; ++i) {
        total = total * i;
    }

    cout << total;

    return 0;
}