#include<iostream>
using namespace std ;

class print{
public:
    void show(int x){
        cout<<"int is :"<<x<<endl;
    }
    void show(string str){
        cout<<"string is:"<<str;
    }
};
int main(){
    print obj1;
    obj1.show(25);
    obj1.show("Lalan");
    return 0;
}