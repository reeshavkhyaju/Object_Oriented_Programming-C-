#include <iostream>
#include <vector>
#include <utility> // for swap()

using namespace std;

template<typename T>
int partition(vector<T>& arr, int low_index, int high_index) {

    // Consider the middle element as pivot
    int pivot_index = low_index + (high_index-low_index)/2;
    T pivot = arr[pivot_index];
    
    int i = low_index;
    int j = high_index;

    while(i < j) {

        // Find element larger than pivot
        while(i < high_index && arr[i] < pivot)
            ++i;

        // Find element smaller than pivot
        while(j >= low_index && arr[j] > pivot)
            --j;

        // Swap if larger element comes before the smaller element
        if(i < j) {
            swap(arr[i], arr[j]);
        }
    }
    return j;
}

template<typename T>
void quick_sort(vector<T>& arr, int low_index, int high_index) {
    // End if there are less than two elements
    if(low_index >= high_index)
        return;

    // Partition the vector
    int pivot_index = partition(arr, low_index, high_index);

    // Recursively sort the left part
    quick_sort(arr, low_index, pivot_index-1);

    // Recursively sort the right part
    quick_sort(arr, pivot_index+1, high_index);
}



// Template to print elements of a vector.
template <typename T>
void print_vector(const vector<T>& arr) {
    for(const auto elem: arr) {
        cout << elem << ' ';
    }
    cout << '\n';
}

int main() {
    // Initialize an unsorted vector
    vector<int> nums {7, 2, 1, 6, 8, 5, 3, 4};
    
    // Sort using quick sort
    quick_sort(nums, 0, nums.size()-1);
    print_vector(nums);
    return 0;
}