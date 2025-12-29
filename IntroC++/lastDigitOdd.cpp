#include<iostream>
using namespace std;
int main(){
    int n,sumDigit=0;
    cout<<"Enter a number: ";
    cin>>n;
    while(n>0){
        int lastDig=n%10;
        if(lastDig%2!=0){
            sumDigit+=lastDig;
        }
        
        n/=10;
    }
    cout<<sumDigit;

}