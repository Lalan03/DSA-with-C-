#include<iostream>
#include <string.h>
using namespace std;

void reverse(char word[],int n){
    int st=0,end = n-1;
    while(st<end){
        swap(word[st],word[end]);
        st++;
        end--;
    }
}

int main(){
    char word[]="Lalan";
    reverse(word, strlen(word));
    cout<<"reverse is: "<<word<<endl;
    return 0;
}