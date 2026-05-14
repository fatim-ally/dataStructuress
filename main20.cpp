#include <iostream>
#include <stdlib.h>
using namespace std;
struct Node{
   int data;
   Node* next;
};
#define SIZE 5

class HashTable{
   Node* table[SIZE];
   public:
   HashTable(){
    for(int i = 0; i<SIZE; i++)
      table[i] = nullptr;       //each index must store a pointer to a linked list
   }
   int hashFunc(int key){
      return key % SIZE;
   }
   void insert(int key){
    //compute index
    //create a new memory which is of newNode this is a pointer
    //check if table[index]=nullptr 
    //if not then create a new pointer temp,unless temp is 
    //not equal to nullptr keep linking
      int index = hashFunc(key);
      Node* newNode = new Node();
      newNode->data = key;
      newNode->next = nullptr;
      if(table[index]==nullptr){
         table[index] = newNode;
      }else{
         Node* temp = table[index];
          while(temp->next != nullptr)
            temp = temp->next;
         //after the loop ends, attach the new node
        temp->next = newNode;
          
      } 
   }
   bool search(int key){
      //compute index
      int index = hashFunc(key);
      //go to table[index]
      Node* temp = table[index];
      while(temp!=nullptr){
        //compare each node's data with the key
        if(temp->data == key)
          return true;
           //traverse
          temp = temp->next;
      }//if found then return true else false
      return false;  
   }
   void display(){
      for(int i = 0; i<SIZE; i++){
        cout<<"index "<< i <<":";
        Node* temp = table[i];
         while(temp!=nullptr){
           cout << temp->data << " -> ";
           temp=temp->next;
         }
         cout<<"null\n";
      } 
   }
}; 
int main(){
    HashTable h;
    h.insert(12);
    h.insert(67);
    h.insert(87);

    h.display();

    if(h.search(22))
     cout<<"found\n";
     else
     cout<<"not found\n";

     return 0;
}

