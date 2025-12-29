#include<iostream>
#include<vector>
using namespace std;

vector<int> pairSum(vector<int> vec,int target){
    int st=0,end=vec.size()-1;
    vector<int> ans;
    int currentsum;
    while(st<end){
        currentsum=vec[st]+vec[end];
        if(currentsum==target){
            ans.push_back(st);
            ans.push_back(end);
            return ans;
        }
        else if(currentsum>target){
            end--;
        }else{
            st++;
        }
    }
    return ans;
}
int main(){
    vector<int> vec={2,7,11,15};
    vector<int> ans=pairSum(vec,18);
    cout<<ans[0]<<","<<ans[1];

    return 0;
}