#include<iostream>
#include<vector>
#include<map>
#include<string>
using namespace std;
int main(){
    map<int,string> m;
    m[101]="Lalan";
    m[102]="Mithi";
    m[103]="Chhotu";
    m[104]="Rahul";

    cout<<m[102]<<endl;
    for(auto it:m){
        cout<<it.first<<": "<<it.second<<endl;
    }

    return 0;
}