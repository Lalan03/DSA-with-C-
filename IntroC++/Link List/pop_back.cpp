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

    void push_back(int val){
        Node* newNode= new Node(val);

        if(head==NULL){
            head=tail=newNode;
        }else{
            tail->next = newNode;
            tail=newNode;
        }
    }

    void insert(int val,int pos){
        Node* newNode=new Node(val);
        Node* temp=head;
        for(int i = 0 ; i < pos-1; i++){
            if(temp==NULL){
                cout<<"Invalid Position \n";
                return;
            }
            temp=temp->next;
            newNode->next=temp->next;
            temp->next=newNode;
        }
    }

    void printList(){
        Node*temp=head;
        while(temp!=NULL){
            cout<<temp->data<<"-> ";
            temp=temp->next;
        }
        cout<<"NULL\n";
    }

void pop_front(){
    if(head==NULL){
        cout<<"LL is empty";
    }
    Node*temp=head;
    head=head->next;
    temp->next=NULL;
    delete temp;
}

void pop_back(){
    Node* temp=head;
    while(temp->next->next!=NULL){
        temp=temp->next;
    }
    temp->next=NULL;
    delete tail;
    tail=temp;
}

};
int main(){
    List L1;
    L1.push_front(4);
    L1.push_front(3);
    L1.push_front(2);

    L1.push_front(1);
    L1.printList();
    L1.pop_front();
    L1.printList(); 
    L1.pop_back();
    L1.printList(); 

    return 0;
}