#include <iostream>
using namespace std;

int main() {
    // int arr[] = {10, 20, 30, 40, 50};
    // int n = 5;
    // int pos = 2;   // delete element at index 2 (30)

    int n;
    cout<<"Size: "<<endl;
    cin>>n;
    int arr[n];
    cout<<"Element for array: "<<endl;
    for(int i=0;i<n;i++){
        cin>>arr[i];
    }
    int pos;
    cout<<"Enter element for delete: "<<endl;
    cin>>pos;

    // Shift elements left
    for (int i = pos; i < n - 1; i++) {
        arr[i] = arr[i + 1];
    }
    n--;  // reduce size

    // Print updated array
    cout << "Array after deletion: ";
    for (int i = 0; i < n; i++) {
        cout << arr[i] << " ";
    }

    return 0;
}
