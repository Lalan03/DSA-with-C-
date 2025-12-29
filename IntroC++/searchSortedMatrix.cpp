#include<iostream>
using namespace std;
bool findkey(int matrix[][4],int n,int p,int q){
    int key=28;
    for(int i=0;i<p;i++){
        for(int j=0;j<q;j++){
            if(matrix[p][q]==key){
                return true;
            }else{
                return -1;
            }
        }
    }
}
int main(){
    int matrix[4][4]={{10,20,30,40},{15,25,35,45},{27,29,37,48},{32,33,39,50}};
    cout<<findkey(matrix,4,4,4);
}