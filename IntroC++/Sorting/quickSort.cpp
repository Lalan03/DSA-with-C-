#include<iostream>
using namespace std;
void bubbleSor(int *arr,int n){
    for(int i=0;i<n-1;i++){
        for(int j=0;j<n-i-1;j++){
            if(arr[j]>arr[j+1]){
                swap(arr[j],arr[j+1]);
            }
        }
    }

    for(int i=0;i<n;i++){
        cout<<arr[i]<<" ";
    }
    cout<<endl;
}
int main(){
    int arr[]={5,8,7,2,1,6};
    int n=sizeof(arr)/sizeof(int);
    bubbleSor(arr,n);
    return 0;
}