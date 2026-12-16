#include <iostream>
#include <vector>

using namespace std;

// Template to perform insertion sort on a part of the vector.
template<typename T>
void partial_insertion_sort(vector<T>& arr, int n) {
    for(int i = 1; i < n; ++i) {
        // Key holds the element to be sorted.
        T key = arr[i];
        int j = i-1;
        
        // Move elements greater than key,
        // one position ahead of their current position.
        while(j >= 0 && key < arr[j]) {
            arr[j+1] = arr[j]; // Shift element rightward.
            --j;
        }
        
        // Insert key in its correct position in the sorted section.
        arr[j+1] = key; 
    }
}

// Template to print elements of a vector.
template<typename T>
void print_vector(const vector<T>& arr, int n) {
    // Iterate through the vector 
    // and print each element followed by a space.
    for(int i =0; i < n; ++i) {
        cout << arr[i] << ' ';
    }
    cout << '\n'; 
}

int main() {
    // Initialize a unsorted vector

    // and number of elements to be sorted.
    vector<int> nums {5, 6, 2, 9, 1, 3}; 
    int n = 3; 
    
    
    // Use partial insertion sort.
    partial_insertion_sort(nums, n); 
    print_vector(nums, n);
    return 0;
}