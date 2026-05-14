#include <iostream>
using namespace std;
struct Node{
    int data;
    Node* next;
};
Node* top = NULL;

void push(int value){
    Node* temp =(Node*) malloc(sizeof(Node));
    temp->data=value;
    temp->next=top;
    top=temp;
}
void pop(){
    if(top==NULL){
        cout<<"list is empty!";
        return;
    }
    Node* temp = top;
    cout<<"Popped" << top->data << endl;
    top = top->next;
    free(temp);
}
void peek(){
    if(top==NULL){
        cout<<"the stack is empty!";
        return;
    }
    cout<< "Top element: " << top->data << endl;
}
void display(){
    Node* cur = top;
    while(cur!=NULL){
      cout<< cur->data << endl;
      cur=cur->next;
    }
}
int main(){
    
}