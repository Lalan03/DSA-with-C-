#include<iostream>
using namespace std;
int lagNum(int a,int b,int c){
    if(a>b&&a>c){
        return a;
    }
    else if(b>c&&b>a){
        return b;
    }
    else{
        return c;
    }
}
int main(){
    cout<<lagNum(4,9,11);
    return 0;
}