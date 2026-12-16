#include <iostream>
#include <vector>

using namespace std;

// Function to merge two halves of a vector into a sorted vector.
template<typename T>
void merge(vector<T>& arr, int start_index, int middle_index, int end_index) {
    vector<T> merged; // Temporary vector to store the merged result.
    int left_index = start_index; // Starting index for the left subvector.
    int right_index = middle_index; // Starting index for the right subvector.

    // Merge the two halves into the temporary vector in descending order.
    while (left_index < middle_index && right_index <= end_index) {
        if (arr[left_index] <= arr[right_index]) {
            merged.push_back(arr[left_index]);
            ++left_index;
        } else {
            merged.push_back(arr[right_index]);
            ++right_index;
        }
    }

    // Copy remaining elements from the left half, if any.
    while (left_index < middle_index) {
        merged.push_back(arr[left_index]);
        ++left_index;
    }

    // Copy remaining elements from the right half, if any.
    while (right_index <= end_index) {
        merged.push_back(arr[right_index]);
        ++right_index;
    }

    // Copy the merged elements back to the original vector.
    for (int i = 0; i < merged.size(); ++i) {
        arr[start_index + i] = merged[i];
    }
}

// Function to perform merge sort
template<typename T>
void merge_sort(vector<T>& arr, int start_index, int end_index) {
    
    // If there are fewer than 2 elements, 
    // return immediately.
    if (start_index >= end_index) {
        return; 
    }

    int middle_index = start_index + (end_index - start_index + 1) / 2;
    
    // Recursively sort the left half of the vector.
    merge_sort(arr, start_index, middle_index-1);
    
    // Recursively sort the right half of the vector.
    merge_sort(arr, middle_index, end_index);
    
    // Merge the sorted halves.
    merge(arr, start_index, middle_index, end_index);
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
    vector<int> nums {1, 15, 6, 8, 2, 5, 9}; 

    // Sort the vector using merge sort.
    merge_sort(nums, 0, nums.size() - 1); 
    print_vector(nums); 
    return 0;
}