//doubly linked list
#include <iostream>
#include <stdlib.h>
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
   Node* head;
   Node* tail;
   public:
   DoublyList(){
    head=tail=NULL;
   }
   void push_front(int val){
     Node* newNode = new Node(val);
     if(head == NULL){
        head = tail = newNode;
     }
     else{
        newNode->next = head;
        head->prev = newNode;
        head=newNode;
     }
   }
   void push_back(int val){
    Node* newNode = new Node(val);
     if(head == NULL){
        head = tail = newNode;
     }
     else{
       newNode->prev = tail;
       tail->next = newNode;
       tail = newNode;
     }
   }
   void print(){
    Node* temp = head;
    while(temp!=NULL){
        cout<<temp->data<<"<->";
        temp=temp->next;
    }
    cout<<"NULL\n";
   }
   void pop_front(){
    Node* temp = head;
    if(head==NULL){
        cout<<"The list is empty";
        return;
    }
    head = head->next;
    if(head!=NULL){
      head->prev = NULL;  
    }
    temp->next = NULL;
    delete temp;
   }
};
int main(){
   DoublyList list1;
   list1.push_back(1);
   list1.push_back(2);
   list1.push_back(3);
   list1.pop_front();
   list1.print();
   return 0;
}