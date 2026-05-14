//all four operations , CIRCULAR 
//delete,search,insert,display()
#include <iostream>
#include <stdlib.h>
using namespace std;
class Node{
    public:
    int data;
    Node* next; //node pointer
    Node(int val){
        data=val;
        next=NULL;
    }
};
class circularList{
    Node* head;
    Node* tail;
    public:
    circularList(){
       head=tail=NULL;
    }
    void insertAtHead(int val){
       Node* newNode = new Node(val);
       if(head==NULL){
         head=tail=newNode;
         tail->next=head;
       }
       else{
        newNode->next=head;
        head=newNode;
        tail->next=head;
       }
    }
    void display(){
        if(head==NULL){
            cout<<"the list is empty";
            return;
        }
        cout << head->data << "->";
        Node* temp = head->next;

        while(temp!=head){
            cout<<temp->data<<"->";
            temp=temp->next;
        }
        cout<<temp->data<<endl;
    }
    //delete function and insertAtTail
};
int main(){
    circularList list1;
    list1.insertAtHead(56);
    list1.insertAtHead(63);
    list1.insertAtHead(12);
    list1.display();
    return 0;
}