#include<iostream>

using namespace std;
bool validPalin(char word[],int n){
    int st=0,end=n-1;
    while(st<=end){
        if(word[st]!=word[end]){
            cout<<"not a palindrome";
            return false;
        }
    }
    cout<<"palindrome";
    return true;
}

int main(){
    char word[]="madam";
    validPalin(word,5);
    return 0;
}