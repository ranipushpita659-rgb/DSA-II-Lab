#include <iostream>
using namespace std;

int firstOccurrence(int arr[], int size, int x) {
    for (int i = 0; i < size; i++) {
        if (arr[i] == x) {
            return i;
        }
    }
    return -1;
}
int lastOccurrence(int arr[], int size, int x) {
    for (int i = size - 1; i >= 0; i--) {
        if (arr[i] == x) {
            return i;
        }
    }
    return -1;
}

int main() {
    int arr[] = {1, 2, 3, 4, 2, 5, 2, 6, 2, 7};
    int size = sizeof(arr) / sizeof(arr[0]);
    int x;

    cout << "Enter the number to find: ";
    cin >> x;

    int first = firstOccurrence(arr, size, x);
    int last = lastOccurrence(arr, size, x);

    if (first != -1) {
        cout << "First occurrence of " << x << " is at index: " << first << endl;
        cout << "Last occurrence of " << x << " is at index: " << last << endl;
    } else {
        cout << "Element " << x << " not found in the array." << endl;
    }

    return 0;
}
