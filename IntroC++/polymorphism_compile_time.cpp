#include<iostream>
using namespace std;
class Print{
public:
    void show(int x){
        cout<<"Int "<<x<<endl;
    }
    void show(string str){
        cout<<"string "<<str<<endl;
    }
};

int main(){
    Print p1;
    p1.show(25);
    p1.show("lalan");

    return 0;
}