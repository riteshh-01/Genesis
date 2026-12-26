// Default Arguments
#include <iostream>
using namespace std;

void print(int arr[], int i ,int n, int start = 0){    // Here start is a default argument, if the user does not provide a value for start, it will default to 0.
    for (int i = start; i < n; i++){
        cout << arr[i] << " ";
    }
}
int main (){
    int arr[] = {1,2,3,4,5,6,7};
    int size = sizeof(arr)/sizeof(arr[0]);
    print(arr, 0, size);
    cout << endl;
    print(arr, 0, size, 2);
    cout << endl;
    return 0;
}