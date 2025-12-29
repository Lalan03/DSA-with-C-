#include<iostream>
using namespace std;
int main(){
    int a,b;
    char op;
    cout<<"Enter a: ";
    cin>>a;
    cout<<"Enter b: ";
    cin>>b;
    cout<<"Enter operation: ";
    cin>>op;

    // if(op=='+'){
    //     cout<<"a+b="<<(a+b)<<endl;
    // }
    // else if(op=='-'){
    //     cout<<"a-b="<<(a-b)<<endl;
    // }
    // else if(op=='*'){
    //     cout<<"a*b="<<(a*b)<<endl;
    // }
    // else if(op=='/'){
    //     cout<<"a/b="<<(a/b)<<endl;
    // }
    // else
    // {
    //     cout<<"Invalid character";
    // }
//Using switch----------->

  switch(op){
    case '+':cout<<"a+b="<<(a+b)<<endl;
             break;
    case '-':cout<<"a-b="<<(a-b)<<endl;
             break;
    case '*':cout<<"a*b="<<(a*b)<<endl;
             break;
    case '/':cout<<"a/b="<<(a/b)<<endl;
             break;
    default :cout<<"Invalid Operator"<<endl;
             break;         

  }
    return 0;
}