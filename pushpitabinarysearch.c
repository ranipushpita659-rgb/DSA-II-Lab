#include<stdio.h>

int binarysearch (int arr[], int size, int data){
    for(int i=0; i<size; i++){
    if(arr[i]==data){
            return i;
    }
}
  return -1;
}
int main()
{
    int arr[]={4,5,6,10,12,7,8,9};
     int size = sizeof(arr) / sizeof(arr[0]); // Calculate size of array
    int data = 10; // Number to search

    int result = linearSearch(arr, size, data);

    if (result != -1) {
        printf("Element found at index %d\n", result);
    } else {
        printf("Element not found\n");
    }

    return 0;
}
