#include<iostream>
using namespace std;
int main(){
    int income;
    cout<<"Enter the value of income: ";
    cin>>income;
    if(income>10L){
        cout<<"Paying tax is 30%.";
    }
    else if(income<=10L&&income>=5L){
        cout<<"Paying tax is 20%.";

    }
    else{
        cout<<"Paying tax is 0%.";

    }

    return 0;
}