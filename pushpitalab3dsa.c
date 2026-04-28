#include<stdio.h>

int linearsearch (int arr[], int size, int data){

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
    int size=sizeof(arr)/sizeof(int);
    int data=6;
    int searchindex=linearsearch(arr,size,data);
    printf("data %d found index %d\n",data,searchindex);
    return 0;

}


