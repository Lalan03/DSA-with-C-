#include<iostream>
using namespace std;
void maxsubarrSum(int *arr,int n){
    int maxSum= INT16_MIN;
    for(int st=0;st<n;st++){
        for(int end=st;end<n;end++){
            int currentSum=0;
            for(int i=st;i<=end;i++){
                currentSum=currentSum+arr[i];
            }
            cout<<currentSum<<", ";
            maxSum=max(maxSum,currentSum);
        }
        cout<<endl;
    }
    cout<<"Max sum is= "<<maxSum;
}
int main(){
    int arr[]={1,-5,4,2,-8,9,-3};
    int n = sizeof(arr)/sizeof(int);
    maxsubarrSum(arr,n);

    return 0;
}