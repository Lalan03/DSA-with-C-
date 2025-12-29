#include<iostream>

using namespace std;

class student{
    string name;
    float cgpa;

public:
    void getperc(){
        cout<<(cgpa*10)<<"%\n";
    }

    //setter
    void setname(string nameVal){
        name=nameVal;
    }
    void setcgpa(float cgpaVal){
        cgpa=cgpaVal;
    }
    //getter
    string getName(){
        return name;
    }
    float getcgpa(){
        return cgpa;
    }

};


int main(){
    student s1;
    s1.setname("lalan");
    s1.setcgpa(7.5);
    cout<<s1.getName()<<endl;
    cout<<s1.getcgpa();



    
    return 0;
}