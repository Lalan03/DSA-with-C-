#include<iostream>
using namespace std;

class Node{
    int data;
   
public:
 Node* next;
    Node(int val){
        data=val;
        next=NULL;
    }
};

class List {
    Node* head;
    Node* tail;
public:
    List() {
    head=NULL;
    tail=NULL;
    }

    void push_front(int val){
        Node* newNode= new Node(val);

        if(head==NULL){
            head=tail=newNode;
        }else{
            newNode->next = head;
            head=newNode;
        }
    }
};
int main(){
    List L1;
    L1.push_front(3);
    L1.push_front(4);

    return 0;
}