#include<iostream>
#include<vector>
using namespace std;

int lastoccr(vector<int> arr,int i,int target){
    if(i==arr.size()){
        return -1;
    }
    int idxfound =lastoccr(arr,i+1,target);
    if(idxfound==-1&&arr[i]==target){
        return i;
    }
    return idxfound;
}
int main(){
    vector<int> arr={1,2,2,2,3,3,4,5,5};
    cout<<lastoccr(arr,0,5);

    return 0;
}