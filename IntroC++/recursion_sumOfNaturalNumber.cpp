#include<iostream>

using namespace std;
int sum(int n){
    if(n==1){
        return 1;
    }
    int SumOfN=n+sum(n-1);
    return SumOfN;
}

int main(){
    cout<<sum(5);
    
    return 0;
}