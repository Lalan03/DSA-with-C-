#include<iostream>

using namespace std;

class student{
public:
    string name;
    float cgpa;
};


int main(){
    student s1;
    s1.name="lalan";
    s1.cgpa=8.5;
    cout<<s1.name<<endl;
    cout<<s1.cgpa;



    
    return 0;
}