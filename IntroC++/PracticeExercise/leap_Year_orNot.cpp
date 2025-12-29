#include<iostream>
using namespace std;
int main(){
    int year;
    cout<<"Enter a year: ";
    cin>>year;
    if(year%4==0){
        cout<<"Year is a leap year.";

    }
    else if(year%400==0){
        cout<<"Leap Year";
    }
    else{
        cout<<"Not a Leap year";
    }

    return 0;
}