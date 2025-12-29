#include<iostream>
#include<algorithm>
using namespace std;
int main(){
    int arr[]={5,8,7,2,1,6};
    int n=sizeof(arr)/sizeof(int);
    sort(arr,arr+n);
    for(int i=0;i<n;i++){
        cout<<arr[i]<<" ";
    }
    return 0;
}