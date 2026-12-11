#include<iostream>
using namespace std ;

int get_second_largest(int arr[], int n) {
    int largest = arr[0];
    int second_largest = arr[0];

    for (int i = 1; i < n; i++) {
        if (arr[i] > largest) {
            second_largest = largest;
            largest = arr[i];
        } else if (arr[i] > second_largest && arr[i] != largest) {
            second_largest = arr[i];
        }
    }

    return second_largest;
}

int main() {
    int arr[] = {1, 2, 3, 4, 5};
    int n = sizeof(arr) / sizeof(arr[0]);
    int second_largest = get_second_largest(arr, n);
    cout << "Second largest element is: " << second_largest << endl;
    return 0;
}