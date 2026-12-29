#include<iostream>
using namespace std;

void reverseArray(int arr[5], int* n) {
    int temp = 0;
    for(int i = 0; i < *n / 2; i++) {
        temp = arr[i];
        arr[i] = arr[*n - 1 - i];
        arr[*n - 1 - i] = temp;
    }
}

int main() {
    int n;
    cout << "Enter the size of array: ";
    cin >> n;

    int arr[n];

    cout << "Enter the elements of array...\n";
    for(int i = 0; i < n; i++) {
        cin >> arr[i];
    }
    reverseArray(arr, &n);

    cout <<"\n\n--- IN REVERSE----\n\n";
    for(int i = 0; i< n; i++) {
        cout <<arr[i] <<"\t";
    }

    return 0;
}