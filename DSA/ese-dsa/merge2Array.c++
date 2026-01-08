#include <iostream>
using namespace std;

int main() {
    int arr1[] = {1, 3, 5, 7};
    int arr2[] = {2, 4, 6, 8};

    int n1 = 4, n2 = 4;
    int mergeArr[n1 + n2];

    int i = 0, j = 0, k = 0;

    while (i < n1 && j < n2) {
        if (arr1[i] < arr2[j])
            mergeArr[k++] = arr1[i++];
        else
            mergeArr[k++] = arr2[j++];
    }

    while (i < n1)
      mergeArr[k++] = arr1[i++];
    while (j < n2) 
      mergeArr[k++] = arr2[j++];

    // Print merged array
    for (int i = 0; i < n1 + n2; i++) {
        cout << mergeArr[i] << " ";
    }

    return 0;
}





// #include <iostream>
// using namespace std;

// int main() {
//     int n, m;
//     cin >> n;
//     int A[n];
//     for (int i = 0; i < n; i++) cin >> A[i];

//     cin >> m;
//     int B[m];
//     for (int i = 0; i < m; i++) cin >> B[i];

//     int C[n + m];   // merged array
//     int i = 0, j = 0, k = 0;

//     // merge
//     while (i < n && j < m) {
//         if (A[i] < B[j]) C[k++] = A[i++];
//         else C[k++] = B[j++];
//     }

//     // remaining elements
//     while (i < n) C[k++] = A[i++];
//     while (j < m) C[k++] = B[j++];

//     // print
//     for (int x = 0; x < n + m; x++) {
//         cout << C[x] << " ";
//     }

//     return 0;
// }
