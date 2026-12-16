#include <iostream>
#include <vector>
#include <algorithm>
#include <string>

using namespace std;

// Function to count unique elements in a vector
int count_unique_elements(const vector<int>& nums) {
    // Find the maximum element in the vector
    int max_num = *max_element(nums.begin(), nums.end());

    // Vector to store the count of each element
    vector<int> counting_vector(max_num + 1, 0);     
    
    // Count each number's occurrence in the input vector
    for(const int num: nums) {
        ++counting_vector[num];
    }

    // Counter for unique elements
    int unique_count = 0; 
    
    // Count entries in the counting vector greater than 0
    for(const int count: counting_vector) {
        if (count > 0) {
            ++unique_count;
        }
    }
    
    // Return the count of unique elements
    return unique_count; 
}

int main() {
    // Example vector with duplicates
    vector<int> nums {4, 2, 2, 1, 3, 2, 4, 4, 1, 5}; 
    
    // Output the number of unique elements
    cout << count_unique_elements(nums) << '\n';
    return 0;
}