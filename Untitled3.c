
#include <stdio.h>

int linearSearch(int arr[], int size, int data) {
    for (int i = 0; i < size; i++) {
        if (arr[i] == data) {
            return i;
        }
    }
    return -1;
}

int main() {
    int arr[] = {4, 5, 6, 10, 12, 7, 8, 9};
    int size = sizeof(arr) / sizeof(arr[0]);
    int data = 2;

    int result = linearSearch(arr, size, data);

    if (result != -1) {
        printf("found  index %d\n", result);
    } else {
        printf(" not found\n");
    }

    return 0;
}
