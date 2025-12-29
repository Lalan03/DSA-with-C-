#include<iostream>
using namespace std;

void maxsubarrSum(int *arr,int n){
    int maxSum=INT16_MIN;
    int currSum=0;
    for(int i =0;i<n;i++){
        currSum+=arr[i];
        maxSum=max(currSum,maxSum);
        if(currSum<0){
            currSum=0;
        }
    }
    cout<<maxSum;
}
int main(){
    int arr[]={1,-5,4,2,-8,9,-3};
    int n = sizeof(arr)/sizeof(int);
    maxsubarrSum(arr,n);

    return 0;
}