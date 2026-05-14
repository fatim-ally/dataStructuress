#include <iostream>
using namespace std;

struct Node{ //---> struct is used to make customized types
    int data;
    Node* next; //---> one node's next 
};
Node* list = nullptr;

void insert(int value){
    Node* temp = new Node;
    temp->data = value;
    temp->next = nullptr;
    if(list==nullptr){
        list==temp;
        return;
    }
    Node* cur = list;
    while(cur->next!=nullptr){
        cur=cur->next;
    }
    cur->next=temp;
}
void deleteNode(int val){
    if(list==nullptr){
        cout<<"The list is empty!";
        return;
    }
    Node* cur = list;
    if(list->data=val){
        list=list->next;
        delete cur;
        return;
    }
    Node* prev = list;
    cur = list->next;
    while(cur!=nullptr){
        if(val==cur->data){
        prev->next=cur->next;
        delete cur;
        return;}
        prev=cur;
        cur=cur->next;
    }
    cout<<"Value doesn't exist.";
}
void display(){
    for(Node* cur = list;cur!=nullptr;cur=cur->next){
        cout<<cur->data<<" ";
    }
    cout<<endl;
}
int main(){
    int value;
    insert(5);
    insert(5);
    insert(10);

    cout << "Enter the value you want to delete: ";
    cin >> value;

    deleteNode(value);
    display();

    return 0;
}