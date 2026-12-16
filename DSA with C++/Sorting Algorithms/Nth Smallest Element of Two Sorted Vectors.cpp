#include <iostream>
#include <vector>

using namespace std;

// Template to find the nth element in 
// the merged sorted arr formed by two sorted vectors.
template<typename T>
int find_nth(const vector<T>& arr1, const vector<T>& arr2, int n) {
    int count = 0;  // Counter to track the position in the merged vector
    int index_first = 0;  // Index for the first vector
    int index_second = 0;  // Index for the second vector
    
    // Merge using two pointers
    while (index_first < arr1.size() && index_second < arr2.size()) {
        if (arr1[index_first] < arr2[index_second]) {
            // Increment count as a new smallest element is found
            ++count;
            
            // Check if we have reached the nth element
            if (count == n)  
                return arr1[index_first];
            // Move the pointer of the first vector
            ++index_first;  
        } 
        
        else {
            // Increment count as a new smallest element is found
            ++count;  
            // Check if we have reached the nth element
            if (count == n)  
                return arr2[index_second];
            // Move the pointer of the second vector
            ++index_second; 
        }
    }

    // If one of the vectors still has elements left, 
    // continue the merge process
    while (index_first < arr1.size()) {
        ++count;
        if (count == n)
            return arr1[index_first];
        ++index_first;
    }
    while (index_second < arr2.size()) {
        ++count;
        if (count == n)
            return arr2[index_second];
        ++index_second;
    }

    // Return -1 if n is larger than 
    // the total number of elements in both arrays
    return -1;
}

int main() {
    vector<int> nums1 {5, 6, 7};  // First sorted vector
    vector<int> nums2 {3, 5, 9};  // Second sorted vector
    int n = 2;  // The position of the element to find
    cout << find_nth(nums1, nums2, n) << '\n';  
    return 0;
}