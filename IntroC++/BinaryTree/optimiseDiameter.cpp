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

int height(Node* root){
    if(root==NULL){
        return 0;
    }
    int leftHt=height(root->left);
    int rightHt=height(root->right);
    return max(leftHt,rightHt)+1;
}

int diam1(Node* root){
    if(root==NULL){
        return 0;
    }
    int currDiam=height(root->left)+height(root->right)+1;
    int leftDiam=diam1(root->left);
    int rightDiam=diam1(root->right);

    return max(currDiam,max(leftDiam,rightDiam));
}

pair<int,int> diam2(Node* root){
    if(root==NULL){
        return make_pair(0,0);
    }
    pair<int,int> leftInfo=diam2(root->left);
    pair<int,int>  rightInfo=diam2(root->right);

    int currDiam=leftInfo.second+rightInfo.second+1;
    int finalDiam=max(currDiam,max(leftInfo.first,rightInfo.first));
    int finalHt=max(leftInfo.second,rightInfo.second)+1;
    return make_pair(finalDiam,finalHt);
}
int main(){
    vector<int> nodes={1,2,4,-1,-1,5,-1,-1,3,-1,6,-1,-1};
    Node* root=builtTree(nodes);
    cout<<"diameter of tree= "<<diam2(root).first<<endl;
    return 0;
}