#include<iostream>
using namespace std;

class Node{
public:
    int data;
    Node* next;
    Node* prev;
    Node(int val){
        data=val;
        next=prev=NULL;
    }
};

class DoublyList{
public:
    Node* head;
    Node* tail;
    DoublyList(){
        head=NULL;
        tail=NULL;
    }

    void push_front(int val){
        Node* newNode= new Node(val);
        if(head==NULL){
            head=tail=newNode;

        }else{
            newNode->next=head;
            head->prev=newNode;
            head=newNode;
        }
    }

    void pop_front(){
        Node* temp=head;
        head=head->next;
        if(head!=NULL){
            head->prev=NULL;
            
        }
        temp->next=NULL;
        delete temp;
    }

    void printList(){
        Node* temp=head;
        while(temp!=NULL){
            cout<<temp->data<<"<=> ";
            temp=temp->next;
        }
        cout<<"NULL\n";
    }
};
int main(){
    DoublyList dbLL;
    dbLL.push_front(4);
    dbLL.push_front(3);
    dbLL.push_front(2);
    dbLL.push_front(1);
    dbLL.printList();
    dbLL.pop_front();
    dbLL.printList();

    return 0;
}