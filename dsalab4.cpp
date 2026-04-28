#include <iostream>
using namespace std;
int main() {
    int n, i, j, temp;
    cout << "Array size:";
    cin >> n;
    int A[n];
    cout << "Array elements:" << endl;
    for (i = 0; i < n; i++) {
        cin >> A[i];
    }
    cout << "Before sorting:" << endl;
    for (i = 0; i < n; i++) {
        cout << A[i] << " ";
    }
    for (i = 0; i < n - 1; i++) {
        int min = i;
        for (j = i + 1; j < n; j++) {
            if (A[j] < A[min]) {
                min = j;
            }
        }
        if (min != i) {
            swap(A[i], A[min]);
        }
    }
    cout << endl;
    cout << "After sorting:" << endl;
    for (i = 0; i < n; i++) {
        cout << A[i] << " ";
    }
    return 0;
}
