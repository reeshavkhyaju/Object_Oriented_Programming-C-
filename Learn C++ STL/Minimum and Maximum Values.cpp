#include <iostream>
#include <array>
#include <algorithm>
using namespace std;

int main() {

    // Initialize array of size 5
    array<int, 5> odd_numbers {1, 3, 5, 7, 9};

    // Get the iterator to min element
    auto min_iter = min_element(odd_numbers.begin(), odd_numbers.end());
    
    // Get the iterator to max element
    auto max_iter = max_element(odd_numbers.begin(), odd_numbers.end());
    
    // Print the min and max elements
    cout << *min_iter << endl << *max_iter;

    return 0;
}