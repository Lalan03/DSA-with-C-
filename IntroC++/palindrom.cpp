#include<iostream>
using namespace std;
int palin(int n){
    int res=0;
    while (n>0){
        int lasDig=n%10;
        res=res*10+lasDig;
        n=n/10;
    }
    return res;
    
}
bool isPali(int num){
    int rev=palin(num);
    return rev==num;
    
}
int main(){
    cout<<isPali(123);
    return 0;
}