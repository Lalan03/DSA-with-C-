#include<iostream>
using namespace std;

int sqrNum(int a,int b){
    int num=(a*a+b*b+2*a*b);

    return num;
}

int main(){
    
    cout<<sqrNum(2,3);
    return 0;
}