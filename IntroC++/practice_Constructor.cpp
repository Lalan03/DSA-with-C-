#include<iostream>
#include<string>
using namespace std;
class User {
    int id;
    string password;
public:
    string username;
    //parameterized construter
    User(int id){
        cout<<"constructor is created"<<endl;
        this->id=id;
    }

    //setter
    void setPassword(string password){
        this->password=password;

    }
    //getter
    string getpassword(){
        return password;
    }
};

int main(){
    User i(452);
    i.username="lalan Kumar";
    i.setPassword("abcd");
    cout<<"User name :"<<i.username<<endl;
    cout<<"Password is: "<<i.getpassword();

    return 0;
}