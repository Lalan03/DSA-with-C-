#include<iostream>
using namespace std;
int main(){
    int pen,pencil,eraser;
    cout<<"Enter the cost of pen: ";
    cin>>pen;
    cout<<"Enter the cost of pencil: ";
    cin>>pencil;
    cout<<"Enter the cost of eraser: ";
    cin>>eraser;
    

    int total_bill=pen+pencil+eraser;
    cout<<"Total Bill is: "<<total_bill;

    return 0;
}