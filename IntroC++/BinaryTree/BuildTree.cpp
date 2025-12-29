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

    Node* currNode =new Node(nodes[idx]);
    currNode->left=builtTree(nodes);
    currNode->right= builtTree(nodes);

    return currNode;
}
int main(){
    vector<int> nodes={1,2,4,-1,-1,5,-1,-1,3,-1,6,-1,-1};
    Node* root=builtTree(nodes);
    cout<<"Root is equal to : "<<root->data<<endl;
    return 0;
}