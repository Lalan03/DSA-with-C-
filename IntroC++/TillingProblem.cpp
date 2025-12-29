#include<iostream>
using namespace std;
int tp(int n){
    if(n==0||n==1){
        return 1;
    }
    //vertical
    int ans1=tp(n-1);
    //vertical
    int ans2=tp(n-2);
    return ans1+ans2;
    // return tp(n-1)+tp(n-2); 
    //also replace with variable
}
int main(){
    int n=5;
    cout<<"Number of ways are: "<<tp(4)<<endl;
    return 0;
}