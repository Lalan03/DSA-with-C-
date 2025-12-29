#include<iostream>
using namespace std;
int main(){
    int n;
    cout<<"Enter a number: ";
    cin>>n;
    while(n>0){
        int lastDig=n%10;
        cout<<lastDig;
        n/=10;
    }

    return 0;
}