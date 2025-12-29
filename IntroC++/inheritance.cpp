#include<iostream>

using namespace std;
class Animals{
public:
    string color;

    void eat(){
        cout<<"eat"<<endl;

    }

    void breathe(){
        cout<<"breathes"<<endl;
    }
};

class Fish : public Animals{
public:
     int fins;

     void swim(){
        cout<<"fins"<<endl;
     }

     void swim(){
        cout<<"swim"<<endl;
     }
};

int main(){
    
    return 0;
}