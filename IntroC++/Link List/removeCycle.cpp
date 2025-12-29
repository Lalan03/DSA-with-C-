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
class List{
public:
    Node* head;
    Node* tail;

    List(){
        head=NULL;
        tail=NULL;
    }

    void push_back(int val){
        Node* newNode=new Node(val);
        if(head==NULL){
            head=tail=newNode;
        }else{
            tail->next=newNode;
            tail=newNode;
        }
    }
};

void removeCycle(Node* head){
    //detect cycle
    Node* slow=head;
    Node* fast= head;
    bool isCycle=false;

    while(fast!=NULL && fast->next!=NULL){
        slow=slow->next;
        fast=fast->next->next;

        if(slow==fast){
            cout<<"Cycle exists\n";
            isCycle=true;
            break;
        }
    }

    if(!isCycle){
        cout<<"cycle doesn't exists";
        return;
    }
    slow=head;
    if(slow==fast){
        while(fast->next!=slow){
            
        }
        fast->next=NULL;//remove cycle
    } else{
        Node* prev=fast;
        while(slow!=fast){
            slow=slow->next;
            prev=fast;
            fast=fast->next;
        }
        prev->next=NULL;
    }
}


void print(Node* head){
    Node* temp=head;
    while(temp!=NULL){
        cout<<temp->data<<"->";
        temp=temp->next;
    }
    cout<<"NULL\n";
}

int main(){
    List ll;
    ll.push_back(1);
    ll.push_back(2);
    ll.push_back(3);
    ll.push_back(4);
    ll.push_back(5);
    print(ll.head);
    ll.tail->next=ll.head;
    removeCycle(ll.head);
    print(ll.head);

    return 0;
    

}