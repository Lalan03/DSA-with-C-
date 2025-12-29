#include<iostream>
using namespace std;
int main(){
    int num;
    cout<<"Enter a number: ";
    cin>>num;
    if(num>0){
        cout<<"number is positive";
        
    }
    else if(num<0){
        cout<<"Number is negative";

    }
    else{
        cout<<"Number is equal to zero";
    }

    return 0;

}