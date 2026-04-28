#include <iostream>
#include <algorithm>
#include <climits>

using namespace std;

int smallest(int arr[], int n) {
    if (n < 2) {
        cout << "The elements to find a difference." << endl;
        return -1;
    }

    sort(arr, arr + n);
    int mindif = INT_MAX;

    for (int i = 1; i < n; i++) {
        mindif = min(mindif, arr[i] - arr[i - 1]);
    }

    return mindif;
}

int main() {
    int arr[] = {6, 4, 9, 3, 0, 5, 7};
    int n = sizeof(arr) / sizeof(arr[0]);

    cout << "Smallest difference: " << smallest(arr, n) << endl;
    return 0;
}
