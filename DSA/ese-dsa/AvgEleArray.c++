#include <iostream>
using namespace std;

int main() {
    // int arr[] = {5, 10, 15, 20, 25};
    // int n = 5;

    int sum = 0;
    int n;
    cout<<"size : ";
    cin>>n;
    int arr[n];
    cout<<"Array element: "<<endl;
    for(int i=0;i<n;i++){
        cin>>arr[i];
    }
    

    for (int i = 0; i < n; i++) {
        sum += arr[i];
    }

    // double average = (double)sum / n;
    float average=(float)sum/n;

    cout << "Average = " << average << endl;

    return 0;
}
