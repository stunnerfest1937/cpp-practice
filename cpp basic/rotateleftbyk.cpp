#include<iostream>
using namespace std ;

void rotate_left_by_k(int arr[], int n, int k) {
    k = k % n; // Handle cases where k is greater than n
    // Reverse the entire array
    for (int i = 0; i < n / 2; i++) {
        swap(arr[i], arr[n - 1 - i]);
    }
    // Reverse the first k elements
    for (int i = 0; i < k / 2; i++) {
        swap(arr[i], arr[k - 1 - i]);
    }
    // Reverse the remaining elements
    for (int i = k; i < (n + k) / 2; i++) {
        swap(arr[i], arr[n - 1 - i]);
    }
}

int main() {
    int arr[] = {1, 2, 3, 4, 5};
    int n = sizeof(arr) / sizeof(arr[0]);
    int k = 2;
    rotate_left_by_k(arr, n, k);
    for (int i = 0; i < n; i++) {
        cout << arr[i] << " ";
    }
    return 0;
}