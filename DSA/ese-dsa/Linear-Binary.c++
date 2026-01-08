//Linear search

// #include <iostream>
// using namespace std;

// int main() {
//     int arr[] = {5, 2, 8, 1, 3};
//     int n = 5;
//     int target = 8;

//     bool found = false;

//     for (int i = 0; i < n; i++) {
//         if (arr[i] == target) {
//             cout << "Element found at index " << i << endl;
//             found = true;
//             break;
//         }
//     }

//     if (!found)
//         cout << "Element not found" << endl;

//     return 0;
// }

//Binary search

#include <iostream>
using namespace std;

int main() {
    int arr[] = {1, 2, 3, 5, 8};
    int n = 5;
    int target = 5;

    int low = 0, high = n - 1;
    bool found = false;

    while (low <= high) {
        int mid = (low + high) / 2;

        if (arr[mid] == target) {
            cout << "Element found at index " << mid << endl;
            found = true;
            break;
        }
        if (arr[mid] < target) {
            low = mid + 1; // Search right half
        }
        if (arr[mid] > target){
            high = mid - 1; // Search left half
    }
    }

    if (!found)
        cout << "Element not found" << endl;

    return 0;
}
