#include <iostream>
#include <vector>

using namespace std;

// Template to perform insertion sort on a vector in descending order.
template<typename T>
void insertion_sort(vector<T>& arr) {
    for(int i = 1; i < arr.size(); ++i) {
        // Key represents the current element to be sorted.
        T key = arr[i];
        int j = i-1;
       
        // Move elements less than key, 
        // one position ahead of their current position.
        while(j >= 0 && key > arr[j]) {
            // Shift element rightward.
            arr[j+1] = arr[j]; 
            --j;
        }
        // Insert key at the correct position .
        arr[j+1] = key; 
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
    // Initialize a vector of integers.
    vector<int> nums {1, 15, 6, 8, 2, 5, 9};
    
    // Sort the vector in descending order using insertion sort.
    insertion_sort(nums); 
    print_vector(nums); 
    return 0;
}