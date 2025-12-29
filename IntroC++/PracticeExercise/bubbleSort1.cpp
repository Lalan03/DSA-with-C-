#include<iostream>
using namespace std;


void print(int *arr,int n){
    for(int i=0;i<n;i++){
        cout<<arr[i]<<" ";
    }
}

void bubblesort(int *arr, int n){
    for(int i=0;i<n-1;i++){
        for(int j=0;j<n-1-i;j++){
            if(arr[j]>arr[j+1]){
            swap(arr[j],arr[j+1]);
            }
        }
    }
    print(arr,n);
    cout<<endl;

}

void bubblesort1(int *arr, int n){
    for(int i=0;i<n-1;i++){
        for(int j=0;j<n-1-i;j++){
            if(arr[j]<arr[j+1]){
            swap(arr[j],arr[j+1]);
            }
        }
    }

    print(arr,n);
}
int main(){
    int arr[]={7,5,9,6,4,2};
    int n=sizeof(arr)/sizeof(int);
    bubblesort(arr,n);
    bubblesort1(arr,n);

}