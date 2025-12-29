#include<iostream>

using namespace std;
void printarr(int *arr ,int n){
    for(int i=0;i<n;i++){
        cout<<arr[i]<<" ";
    }
}

int main(){
    int arr[]={1,2,3,4,5};
    int n=sizeof(arr)/sizeof(int);

    int copyarr[5];
    for(int i=0;i<n;i++){
        int j=n-1-i;
        copyarr[i]=arr[j];
    }
    for(int i=0;i<n;i++){
        arr[i]=copyarr[i];
    }
    printarr(arr,n);
    
    return 0;
}