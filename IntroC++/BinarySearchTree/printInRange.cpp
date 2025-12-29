#include<iostream>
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

Node* insert(Node* root,int val){
    if(root==NULL){
        root=new Node(val);
        return root;
    }
    if(val<root->data){
        root->left=insert(root->left,val);

    }else{
        root->right=insert(root->right,val);
    }
    return root;
}

Node* buildBST(int arr[],int n){
    Node* root=NULL;
    for(int i=0;i<n;i++){
        root=insert(root,arr[i]);
    }
    return root;
}

bool search(Node* root, int key){
    if(root==NULL){
        return false;
    }
    if(root->data==key){
        return true;
    }

    if(root->data>key){
        return search(root->left,key);
    }else{
        return search(root->right,key);
    }
}

void printInRange(Node* root, int start, int end){
    if(root==NULL){
        return;
    }

    if(start<=root->data && root->data <=end){
        printInRange(root->left,start,end);
        cout<<root->data<<" ";
        printInRange(root->right,start,end);
    }else if(root->data<start){
        printInRange(root->right,start,end);
    }else{
        printInRange(root->left,start,end);
    }
}
int main(){
    int arr[9]={8,5,3,1,4,6,10,11,14};
    Node* root=buildBST(arr,9);
    int start=5,end=12;
    printInRange(root,start,end);
    cout<<endl;
    return 0;
}