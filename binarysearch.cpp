#include<iostream>
using namespace std;

   int linearSearch(int arr[], int size, int x) {
    for (int i = 0; i < size; i++) {
        if (arr[i] == x) {
            return i; // Return index if found
        }
    }
    return -1; // Return -1 if not found
    }
   int main() {
      int arr[] = {10, 20, 30, 40, 50};
      int size = sizeof(arr) / sizeof(arr[0]);
     int x = 30;
     int result = linearSearch(arr, size, x);
     cout << "Index: " << result << endl;
    return 0;
   }
