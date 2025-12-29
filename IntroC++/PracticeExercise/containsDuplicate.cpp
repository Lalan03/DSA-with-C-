#include <iostream>
#include <algorithm> // Required for sort()
using namespace std;

bool duplicate(int *arr, int n) {
    sort(arr, arr + n); // Sort the array
    for (int i = 1; i < n; i++) {
        if (arr[i - 1] == arr[i]) {
            return true;
        }
    }
    return false;
}

int main() {
    int arr[] = {1, 2, 3, 4, 5, 6, 7, 6, 9};
    int n = sizeof(arr) / sizeof(int);
    cout << duplicate(arr, n);
    return 0;
}
