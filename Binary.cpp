// Aakash Choudhari
// 24070123031
// E&TC-A2


#include <iostream>
#include <algorithm> // Required for sorting the array (Good practice for binary search demo)
using namespace std;

// Function to perform Binary Search
int binarySearch(const int arr[], int size, int target) {
    int low = 0;
    int high = size - 1;

    // Loop while the search interval is valid
    while (low <= high) {
        int mid = low + (high - low) / 2; // Calculate midpoint to prevent potential overflow

        if (arr[mid] == target) {
            // Target found at midpoint
            return mid;
        } else if (arr[mid] < target) {
            // Target is in the upper half (discard lower half)
            low = mid + 1;
        } else {
            // Target is in the lower half (discard upper half)
            high = mid - 1;
        }
    }
    // Target not found
    return -1;
}

int main() {
    int data[] = {15, 30, 5, 45, 10, 25};
    int size = sizeof(data) / sizeof(data[0]);
    int target = 25;

    // --- Critical Step for Binary Search: Array MUST be sorted ---
    sort(data, data + size);
    // After sorting: {5, 10, 15, 25, 30, 45}

    int result = binarySearch(data, size, target);

    if (result != -1) {
        cout << "Binary Search: Element " << target << " found at index " << result << " (in the sorted array)." << endl;
    } else {
        cout << "Binary Search: Element " << target << " not found." << endl;
    }

    return 0;
}
