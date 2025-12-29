#include<iostream>
#include<vector>
using namespace std;
class Node{
public: 
    int data;
    Node* left;
    Node* right;
    Node(int data){
        this->data=data;
        left=right=NULL;
    }
};
static int idx=-1;

Node* builtTree(vector<int> nodes){
    idx++;
    if(nodes[idx]==-1){
        return NULL;
    }
    Node* newNode=new Node(nodes[idx]);
    newNode->left=builtTree(nodes);
    newNode->right=builtTree(nodes);
    return newNode;
}

void kthHelper(Node* root,int k ,int currLevel){
    if(root==NULL){
        return;
    }
    if(currLevel==k){
        cout<<root->data<<" ";
        return;
    }
    kthHelper(root->left,k,currLevel+1);
    kthHelper(root->right,k,currLevel+1);
}

void kthlevel(Node* root,int k){
    kthHelper(root,k,1);
    cout<<endl;
}

int main(){
    vector<int> nodes={1,2,4,-1,-1,5,-1,-1,3,-1,6,-1,-1};
    Node* root=builtTree(nodes);
    kthlevel(root,3);
    
    
    return 0;
}