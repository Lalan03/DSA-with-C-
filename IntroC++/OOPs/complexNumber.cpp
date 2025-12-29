#include<iostream>
using namespace std;

class complex{
    int real;
    int img;
public:
    complex (int real,int img){
       this-> real=real;
       this-> img=img;
    }

    void showNum(){
        cout<<"Number is: " <<real<<"+"<<img<<"i"<<endl;
    }

    //operator overloading with this pointer

    // void operator + (complex &c2){
    //     int resReal=this->real+c2.real;
    //     int resImg=this->img+c2.img;
    //     complex c3(resReal,resImg);
    //     c3.showNum();
    // }


    // without this pointer

        void operator + (complex &c2){
        int resReal=real+c2.real;
        int resImg=img+c2.img;
        complex c3(resReal,resImg);
        c3.showNum();
    }
};
int main(){
    complex c1(4,6);
    complex c2(7,8);
    c1.showNum();
    c2.showNum();
    c1+c2;
    return 0;
}