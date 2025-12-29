#include<iostream>
using namespace std;
int main(){
    int x,y,z;
    cout<<"Enter a x: ";
    cin>>x;
    cout<<"Enter a y: ";
    cin>>y;
    cout<<"Enter a z: ";
    cin>>z;

    int num=(x*100+y*10+z);
    cout<<num;
    if((x*x*x+y*y*y+z*z*z)==num){
        cout<<"Number is armstrong";
    }
    else{
        cout<<"not a armstrong";
    }
    return 0;
}