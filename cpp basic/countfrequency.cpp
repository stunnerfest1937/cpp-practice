#include<iostream>
using namespace std ;

int count_frequency(int arr[], int n, int target) {
    int count = 0;
    for (int i = 0; i < n; i++) {
        if (arr[i] == target) {
            count++;
        }
    }
    return count;
}

int main() {
    int arr[] = {1, 2, 3, 4, 5, 3, 3};
    int n = sizeof(arr) / sizeof(arr[0]);
    int target = 3;
    int frequency = count_frequency(arr, n, target);
    cout << "Frequency of " << target << " is: " << frequency << endl;
    return 0;
}