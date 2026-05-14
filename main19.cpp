#include <iostream>
#include <stdlib.h>
using namespace std;
struct Node{
  int data;
  Node* next;
  Node(int data, Node* next) : data(data), next(next) {}
};
void displayForward(Node* head){
    if(head==nullptr) return;
    cout << head->data << " ";
    displayForward(head->next);
}
//pehley end of the line jao phir mujhe print karo
void displayReverse(Node* head){
    if(head==nullptr) return;
    displayReverse(head->next);
    cout << head->data << " ";
}
int main(){
    Node* head = new Node(10,nullptr);
    head->next = new Node(20,nullptr);
    head->next->next = new Node(30,nullptr);

    cout << "Forward list: ";
    displayForward(head);
    cout<< endl;

    cout << "Reverse list: ";
    displayReverse(head);
    cout<< endl;

    return 0;
}