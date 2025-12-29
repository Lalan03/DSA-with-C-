#include<iostream>
using namespace std;

class Complex{
    int real;
    int img;
public:
    Complex(int real,int img){
        this->real=real;
        this->img=img;
    }

    void showNum(){
        cout<<real<<"+"<<img<<"i"<<endl;
    }

    //operator overloading
    void operator -(Complex &c2){
        int resReal=this->real-c2.real;
        int resImg=this->img-c2.img;

        Complex c3(resReal,resImg);
        cout<<"res=";
        c3.showNum();
    }

    

};
int main(){
    Complex c1(2,4);
    Complex c2(1,2);
    c1.showNum();
    c2.showNum();
    c1-c2;

    return 0;
}