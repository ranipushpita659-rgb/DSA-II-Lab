
#include <iostream>
using namespace std;
int binarysearch(int arr[], int n, int x) {
int l = 0, r = n - 1, mid;
bool found = false;
while (l <= r) {
mid = l + (r - l) / 2;
if (arr[mid] == x) {
cout << "found at index: " << mid << endl;
found = true;
break;
} else if (arr[mid] > x) {
r = mid - 1;
} else {
l = mid + 1;
}
}
if (!found) {
cout << "Not found" << endl;
return -1;
}
return mid;
}
int main() {
int i;
int n, x;
cout << "Enter the number: ";
cin >> n;
int arr[n];
cout << "Enter the array sorted: ";
for (i = 0; i < n; i++) {
cin >> arr[i];
}
cout << "Enter the element X: ";
cin >> x;
bool found = false;
int index = binarysearch(arr, n, x);
return 0;
}
