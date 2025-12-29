#include<iostream>
#include<string>
using namespace std;

class user{
    int id;
    int password;

public:
    string username;

    user(int id){
        this->id=id;
        cout<<"constructor is called"<<endl;
    }

    //setter
    void setpass(int password){
        this->password=password;
    }
    int getpss(){
        return password;
    }
    int getid(){
        return id;
    }


};


int main(){
    user u1(124);
    u1.username="lalan";
    u1.setpass(7896575);
    cout<<u1.username<<endl;
    cout<<u1.getpss()<<endl;
    cout<<u1.getid();
    return 0;
}