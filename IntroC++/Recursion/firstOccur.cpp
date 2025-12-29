#include<iostream>
#include<vector>
using namespace std;
int firstoccur(vector<int> arr,int i,int target){
    if(i==arr.size()){
        return -1;
    }
    if(arr[i]==target){
        return i;
    }

    return firstoccur(arr,i+1,target);
}

int main(){
    vector<int> arr={1,2,3,3,2,2,3,5};
    cout<<firstoccur(arr,0,5);

    return 0;
}