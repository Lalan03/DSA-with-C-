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

    void heapify(int i){
        if(i>vec.size()){
            return;
        }

        int l=2*i+1;
        int r=2*i+2;
        int maxIdx=i;

        if(l<vec.size() && vec[l]>vec[maxIdx]){
            maxIdx=l;
        }

        if(r<vec.size() && vec[r]>vec[maxIdx]){
            maxIdx=r;
        }

        swap(vec[i],vec[maxIdx]);
        if(maxIdx != i){
            swap(vec[0],vec[vec.size()-1]);
            vec.pop_back();
            heapify(0);
        }
    }

    void pop(){
        swap(vec[0],vec[vec.size()-1]);
        vec.pop_back();
        heapify(0);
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
    hp.pop();
    cout<<"Top = "<<hp.top()<<endl;


    return 0;
}