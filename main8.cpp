#include <iostream>
#include <stdlib.h>
using namespace std;

struct Node {
    int data;
    Node* next;
};

Node* list = NULL;
//insert
void insert(int value) {
    
    Node* temp = (Node*) malloc(sizeof(Node));
    temp->data = value;
    temp->next = NULL;

    //if the list is empty
    if (list == NULL) {
        list = temp;
        return;
    }

    //now we move to the 
    Node* cur = list;
    while (cur->next != NULL) {
        cur = cur->next;
    }
    cur->next = temp;  // attach node
}
//delete
void Delete(int val){
    if(list==NULL){
        cout<<"the list is empty";
        return;
    }
    Node* cur = list;
    if(list->data==val){
        list = list->next;
        free(cur);
        return;
    }
    cur = list->next;
    Node* prev = list;

    while(cur!=NULL){
        if(val==cur->data){
            prev->next = cur->next;
            free(cur);
            return;
        }
        cur = cur->next;
        prev = prev->next; //or prev=cur,cur=cur->next
    }
       cout<< "Value not found\n";
}
//display
void display() {
    for (Node* cur = list; cur != NULL; cur = cur->next) {
        cout << cur->data << " ";
    }
    cout << endl;
}

int main() {

    insert(5);
    insert(5);
    insert(10);
    cout<<"The list before deletion: ";
    display();

    int value;
    cout << "Enter the value you want to delete: " ;
    cin >> value;

    Delete(value);
    cout << "After the element got deleted: ";
    display();

    return 0;
}
