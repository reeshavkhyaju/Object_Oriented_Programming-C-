#include <iostream>
#include <vector>

using namespace std;

// Template to perform selection sort
template<typename T>
void selection_sort(vector<T>& arr) {
    for(int i = 0; i < arr.size(); ++i) {
        // Assume the first unsorted element is the maximum
        int max_idx = i;
        
        // Iterate over unsorted elements
        for(int j =  i + 1; j < arr.size(); ++j) {
            // Find index of the largest element
            if(arr[j] > arr[max_idx])
                max_idx = j;
        }
        
        // Swap the largest element with 
        // the first element of the unsorted part
        swap(arr[i], arr[max_idx]);
    }
}

// Template to print elements of a vector.
template<typename T>
void print_vector(const vector<T>& arr) {
    // Iterate through the vector
    // and print each element followed by a space.
    for(const auto& elem: arr) {
        cout << elem << ' ';
    }
    cout << '\n';
}

int main() {
    
    // Initialize an unsorted vector and print it.
    vector<int> nums {1, 15, 6, 8, 2, 5, 9};
    
    // Sort the vector using selection sort and print it.   
    selection_sort(nums);
    print_vector(nums);
    return 0;
}