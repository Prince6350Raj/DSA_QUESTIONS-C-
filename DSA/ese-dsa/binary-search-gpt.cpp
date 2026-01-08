#include <iostream>
using namespace std;

// Binary Search Function
int binarySearch(int arr[], int size, int target) {
    int low = 0, high = size - 1;

    while (low <= high) {
        int mid = (high +low) / 2; 
        
        if (arr[mid] == target) {
            return mid; // Target found
        }
        if (arr[mid] < target) {
            low = mid + 1; // Search right half
        }
        if (arr[mid] > target){
            high = mid - 1; // Search left half
        }
    }

    return -1; // Target not found
}

int main() {
    int arr[] = {2, 4, 7, 10, 14, 19, 23, 28};
    int size = sizeof(arr) / sizeof(arr[0]);
    int target = 7;

    int result = binarySearch(arr, size, target);
    cout<<"Element: "<<result;

    // if (result != -1) {
    //     cout << "Element found at index " << result << endl;
    // } else {
    //     cout << "Element not found in the array." << endl;
    // }

    return 0;
}
