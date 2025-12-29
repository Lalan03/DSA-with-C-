#include<iostream>
#include<string.h>
using namespace std;

bool isPalindrome(char str[],int n){
    int st=0, end=n-1;
    while(st<end){
        if(str[st]!=str[end]){
            cout<<"Not valid palindrome"<<endl;
            return false;
            st++;
            end--;
        }
    }
    cout<<"Valid palindrome";
    return true;
}

int main(){
    char word[]="madam";
    isPalindrome(word,strlen(word));
    return 0;
}