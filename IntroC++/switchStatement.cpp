#include<iostream>
using namespace std;
int main(){
    int day;
    cout<<"Enter days: ";
    cin>>day;
    switch (day)
    {
    case 1:
        cout<<"monday";
        break;
    case 2:
        cout<<"tuesday";
        break;
    case 3:
        cout<<"wednesdaay";
        break;
    case 4:
        cout<<"thrusday";
        break;
    case 5:
        cout<<"friday";
        break;
    case 6:
        cout<<"saturday";
        break;
    case 7:
        cout<<"Sunday";
        break;
    
    default:
        cout<<"Invalid days";
        break;
    }
}