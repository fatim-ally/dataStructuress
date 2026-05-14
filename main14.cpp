#include <vector>
#include <iostream>
using namespace std;

class Node{
  public:
  int data;
  Node* next;
  Node(int val){
    data = val;
    next = NULL;
  }
};
class Queue{
  Node* head;
  Node* tail;
  public:
  Queue(){
    head=tail=NULL;
  }
  void push(int data){//insert data at tail of the linked list
    Node* newNode = new Node(data);
    if(empty()){
        head=tail=newNode;
    }
    else{
        tail->next = newNode;
        tail = newNode;
    }
  }
  void pop(){
     if(empty()){
        cout<<"The linked list is empty";
        return;
     }
     Node* temp = head;
     head = head->next;
     delete temp;
  }
  int front(){
    if(empty()){
        cout<<"LL is empty";
        return -1;
    }
     return head->data;
  }
  //function to check whether it is empty or not 
  bool empty(){
    return head == NULL;
  }
};
int main(){
    Queue q;
    q.push(12);
    q.push(89);
    while(!q.empty()){
        cout << q.front() << " ";
        q.pop();
    }
    cout<<endl;
    return 0;
}
/*void front(int val){
   if(head==NULL){
    cout<<"front is empty"
   return -1;
   }
   else 
   cout<<head->data






}*/