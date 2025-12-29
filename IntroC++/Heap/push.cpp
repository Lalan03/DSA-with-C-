#include<iostream>
#include<vector>
using namespace std;
class Heap{
public:
    vector<int> vec;

    void push(int val){
        vec.push_back(val);

        int x=vec.size()-1;
        int parI=(x-1)/2;
        while(parI>=0 && vec[x]>vec[parI]){
            swap(vec[x],vec[parI]);
            x=parI;
            parI=(x-1)/2;

        }
    }
    int top(){
        return vec[0];
    }

    int empty(){
        return vec.size()==0;
    }
};
int main(){
    Heap hp;
    hp.push(45);
    hp.push(77);
    hp.push(12);

    cout<<"Top = "<<hp.top()<<endl;
    return 0;
}