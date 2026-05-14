//static stack
//operations: pop,push,peek,display
#include <iostream>
using namespace std;
#define SIZE 5
int myArray[SIZE];
int top = -1; //this is -1 why, //can't it be zero?

bool isEmpty(){
    if(top==-1){
        return true;
    }
    else{
        return false;
    }
}
void push(int val){
    if(top==SIZE-1){
        cout<< "Stack is full!\n";
        return;
    }
    top++;
    myArray[top]=val;
}
void pop(int val){
    if(top==-1){
        cout<<"The stack is already empty, nothing to delete\n Stack Underflow"<<endl;
        return;
    }
    cout << "Popped:" << myArray[top] << endl;
    top--;
}
void showTop(){
    if (isEmpty()){
        cout<<"Stack is empty";
    }
    else{
        cout<<"Stack at top is: " << myArray[top] << ".";
    }
}
void display(){
    if(isEmpty()){
        cout<<"The stack is empty!";
        return;
    }
    else{
        for(int i=0 ; i<=top ; i++){
            cout<< myArray[i] << ",";
        }
    }
}
int main()
{
  push(2);
  push(3);
  display();
  pop(3);
  showTop();
  return 0;
}