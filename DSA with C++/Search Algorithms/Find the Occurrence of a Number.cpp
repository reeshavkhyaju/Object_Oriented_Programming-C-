#include <iostream>
#include <vector>

using namespace std;

// Template to count occurrences of a target value within a vector.
template<typename T>
int count_occurrences(const vector<T>& arr, T target) {
    // Initialize count to zero.
    int count = 0; 
    
    // Loop through each element in the vector.
    for(const auto elem: arr) {
        // If the element equals the target, 
        // increment the count.
        if(elem == target)
            ++count;
    }
    // Return the total count of occurrences.
    return count; 
}

int main() {
    // Initialize a vector of integers.
    // And set the target to search for.
    vector<int> nums {3, 3, 4, 5, 6, 6, 6, 2};
    int target = 6; 
    
    // Call count_occurrences and output the result.
    cout << count_occurrences(nums, target) << '\n'; 
    return 0;
}