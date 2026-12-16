#include <iostream>
#include <vector>
#include <algorithm>
#include <string>

using namespace std;

// Function to perform counting sort on a vector
vector<int> count_sort(const vector<int>& nums) {
    // Find the maximum element in the vector
    int max_num = *max_element(nums.begin(), nums.end());

    // vector to store the count of each element
    vector<int> counting_vector(max_num + 1, 0);

    
    // Count each number's occurrence in the input vector
    for(const int num: nums) {
        ++counting_vector[num];
    }

     // Vector to store the sorted elements
    vector<int> res_vector;
    
    // Build the sorted vector using the counts stored
    for(int i = 0; i <= max_num; ++i) {
        for(int j = 0; j < counting_vector[i]; ++j) {
            res_vector.push_back(i);
        }
    }
    
    // Return the sorted vector
    return res_vector; 
}

// Function to print elements of a vector.
template<typename T>
void print_vector(const vector<T>& arr) {
    
     // Iterate through the vector 
    // and print each element followed by a space.
    for (const auto& elem : arr) {
        cout << elem << ' ';
    }
    cout << '\n';
}


int main() {
    // Initialize an unsorted vector
    vector<int> nums {5, 8, 4, 9, 7, 10, 3, 5, 4, 9}; 
    
    // Sort the vector using counting sort
    vector<int> sorted_nums = count_sort(nums); 
    print_vector(sorted_nums);
    return 0;
}