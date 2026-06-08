#include <iostream>
using namespace std;

bool isSorted(int arr[], int n) {
    if (n == 1 || n == 0) return true;
    if (arr[0] > arr[1]) return false;
    return isSorted(arr + 1, n - 1);
}

int main() {
    int arr[] = {1, 2, 3, 5, 7};
    int n = sizeof(arr) / sizeof(arr[0]);

    if (isSorted(arr, n))
        cout << "Array is sorted";
    else
        cout << "Array is not sorted";
    return 0;
}
