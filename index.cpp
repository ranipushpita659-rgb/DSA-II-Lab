

#include <iostream>
using namespace std;

int countOccurrences(int arr[], int size, int x) {
    int count = 0;

    for (int i = 0; i < size; i++) {
        if (arr[i] == x) {
            count++;
        }
    }

    return count;
}

int main() {
    int arr[] = {1, 1,2, 3, 4, 2, 5, 2, 6, 2, 7};
    int size = sizeof(arr) / sizeof(arr[0]);
    int x;

    cout << "Enter the number to count: ";
    cin >> x;

    int result = countOccurrences(arr, size, x);

    cout << "Element " << x << " appears " << result << " times in the array." << endl;

    return 0;
}
