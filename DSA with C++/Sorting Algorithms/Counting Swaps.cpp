#include <iostream>
#include <vector>

using namespace std;

// Template to count swaps required to sort a vector
template<typename T>
int count_swaps(vector<T>& arr) {
    int count = 0; // Variable to keep count of swaps
    for(int i = 0; i < arr.size(); ++i) {
        
        // Assume the first unsorted element is the minimum
        int min_idx = i;
        
        // Iterate over unsorted elements
        for(int j =  i + 1; j < arr.size(); ++j) {
            // Find index of the smallest element
            if(arr[j] < arr[min_idx])
                min_idx = j;
        }
        
        // Swap the smallest element with the 
        // first element of the unsorted part
        if(arr[i] != arr[min_idx]) {
            swap(arr[i], arr[min_idx]);
            // Increment count of swaps
            ++count;
        }
    }
    return count;
}

int main() {
    // Initialize an unsorted vector
    vector<int> nums {3, 1, 7, 5};
    
    // Count and print the number of swaps
    // need to sort the vector
    cout << count_swaps(nums) << '\n';
    return 0;
}