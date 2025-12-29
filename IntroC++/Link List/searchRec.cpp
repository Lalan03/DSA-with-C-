#include<iostream>
using namespace std;

class Node{
public:
    int data;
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

    int SearchItr(int key){
        Node* temp=head;
        int idx=0;
        while(temp!=NULL){
            if(temp->data==key){
                return idx;
            }
            temp=temp->next;
            idx++;
        }
        return -1;
    }

    int helper(Node* h,int key){
        if(h==NULL){
            return -1;
        }
        if(h->data==key){
            return 0;
        }
        int idx=helper(h->next,key);
        if(idx==-1){
            return -1;
        }

        return idx+1;
    }

    int searchRec(int key){
        return helper(head,key);
    }
};
int main(){
    List L1;
    L1.push_front(9);
    L1.push_front(5);
    L1.push_front(4);
    L1.push_front(3);
    L1.push_front(2);
    cout<<L1.searchRec(5);

    return 0;
}