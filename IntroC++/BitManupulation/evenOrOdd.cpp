#include<iostream>
using namespace std;
void EvenOdd(int num){
    if(!(num&1)){
        cout<<"Even \n";
    }else{
        cout<<"odd \n";
    }
}
int main(){
    EvenOdd(7);
    EvenOdd(8);
    return 0;
}