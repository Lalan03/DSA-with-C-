#include<iostream>
using namespace std;
int digitSum(int n){
    int sum=0;
   while(n>0){ int lastDig=n%10;
    sum+=lastDig;
    n=n/10;
   }
    return sum;
}
int main(){
   cout<< digitSum(42524);
    return 0;
}