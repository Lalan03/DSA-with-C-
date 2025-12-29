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

    ~Node(){
        cout<<"Node Distructor "<<data<<endl;
        if(next!=NULL){
            delete next;
            next=NULL;
        }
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

    ~List(){
        cout<<"~List";
        if(head!=NULL){
            delete head;
            head=NULL;
        }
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



};
int main(){
    List L1;
    L1.push_front(2);
    L1.push_front(1);
    L1.printList();
    L1.push_back(3);
    L1.push_back(4);
    L1.push_back(5);
    L1.printList();
    L1.insert(100,2);
    L1.printList();  

    return 0;
}