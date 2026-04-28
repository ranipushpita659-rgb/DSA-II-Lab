#include<iostream>
using namespace std;

int main()
{
    int n;
    cout<<"enter the element:";
    cin>>n;

    int a[n];
    cout<<"enter  elements:";
    for(int i=0;i<n;i++){
        cin>>a[i];}

      for(int i=1;i<n;i++){
            int temp=a[i];
            int j=i-1;
            while(j>=0 && a[j]>temp){
           a[j+1]=a[j];
           j--;
           a[j+1]=temp;
}
    }
    cout<<"sorted elements:";
    for(int i=0;i<n; i++){
        cout<<a[i]<<" ";
}
cout<<endl;
return 0;
}
