#include<iostream>
using namespace std;

void spiralMatrix(int arr[][4],int m,int n){
    int srow=0, scol=0;
    int erow=m-1, ecol=n-1;

    while(srow<=erow && scol<=ecol){
        //top
        for(int i=scol;i<=ecol;i++){
            cout<<arr[srow][i]<<" ";
        }

        //right
        for(int i=srow+1;i<=erow;i++){
            cout<<arr[i][ecol]<<" ";
        }

        //bottom
        for(int i=ecol-1;i>=scol;i--){
            if(srow==erow){
                break;
            }
            cout<<arr[erow][i]<<" ";
        }
        //left
        for(int i=erow-1;i>=srow+1;i--){
            if(scol==ecol){
                break;
            }
            cout<<arr[i][scol]<<" ";
        }
        srow++,scol++;
        erow--,ecol--;
    }
    cout<<endl;
}
int main(){
    int arr[4][4]={{1,2,3,4},{5,6,7,8},{9,10,11,12},{13,14,15,16}};
    int m=4,n=4;
    spiralMatrix(arr,m,n);                                                                                  
    return 0;
}