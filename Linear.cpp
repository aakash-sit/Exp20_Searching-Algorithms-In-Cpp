// Aakash Choudhari
// 24070123031
// E&TC-A2


#include <iostream>
using namespace std;

// Function to perform Linear Search
int linearSearch(const int arr[], int size, int target) {
    // Iterate through the array from the first element to the last
    for (int i = 0; i < size; ++i) {
        if (arr[i] == target) {
            // Target found at index i
            return i;
        }
    }
    // Target not found
    return -1; 
}

int main() {
    int data[] = {15, 30, 5, 45, 10, 25};
    int size = sizeof(data) / sizeof(data[0]);
    int target = 45;

    int result = linearSearch(data, size, target);

    if (result != -1) {
        cout << "Linear Search: Element " << target << " found at index " << result << "." << endl;
    } else {
        cout << "Linear Search: Element " << target << " not found." << endl;
    }

    return 0;
}
