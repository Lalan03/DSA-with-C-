#include<iostream>
using namespace std;
char lalan(char ch){
    if(ch=='z'){
        return 'a';
    }
    else{
        return ch+1;
    }
}
int main(){
    cout<<lalan('d');
    return 0;
}