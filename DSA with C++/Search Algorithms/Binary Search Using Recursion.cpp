#include <iostream>
#include <vector>

using namespace std;

// Template to perform binary search on a sorted vector using recursion.
template <typename T>
int binary_search(const vector<T>& arr, T target, int low, int high) {
    if(high >= low) {
        
        // Calculate middle index to divide the vector.
        int mid = low + (high - low) / 2;
        
        // Check if the target is present at mid.
        if(target == arr[mid])
            return mid;
        
        // If target is smaller than mid, 
        // then it can only be present in left subarray.
        else if(target < arr[mid]) 
            return binary_search(arr, target, low, mid - 1);
        
        // Else the target can only be in right subarray.
        else 
            return binary_search(arr, target, mid + 1, high);
    }
    // Target was not found in the vector.
    return -1;
}

int main() {
    // Initialize a vector of integers and specify the target value.
    vector<int> nums {4, 5, 9, 12, 55, 79, 88, 99};
    int target = 4;
    // Call binary_search function and capture the index result.
    int idx = binary_search(nums, target, 0, nums.size()-1);
    
    // Output the result of the search.
    cout << idx << '\n';
    return 0;
}