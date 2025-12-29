#include<iostream>
using namespace std;

void toUpperCase(char *lalan,int n){
    for(int i=0;i<n;i++){
        char ch=lalan[i];
        if(ch>'A'&&ch<'Z'){
            continue;
        }else{
            lalan[i]=ch-'a'+'A';
        }
    }
    cout<<lalan;

}
int main(){
    char lalan[]="LalaNKuMar";
    toUpperCase(lalan,10);

    return 0;
}