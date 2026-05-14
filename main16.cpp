//if its empty then front=-1, if its full front=0 and rear=size-1
//rear=rear+1%size
//THIS IS BY USING STATIC MEMORY
#include <iostream>
using namespace std;

#define SIZE 5
int circular_queue[SIZE];
int front = -1;
int rear = -1;

void enqueue(int val){
  if(front == 0 && rear == SIZE-1){
    cout<<"the queue is full\n";
    return;
  }
  if(front == -1){
    front = rear = 0;
  }
  else{
    rear = (rear+1) % SIZE;
  }
    circular_queue[rear] = val;
}

void dequeue(){
    if(front==-1){
        cout<<"Already empty\n";
        return;
    }
    cout<<"deleted: " << circular_queue[front] << endl; //?
    
    if(front==rear){
        front=rear=-1;
    }
    else{
        front = (front+1) % SIZE;
    }
}
void search(int val){
    if(front==-1){
        cout<<"queue is empty\n";
        return;
    }
    int i = front;
    while(true){
        if(circular_queue[i]==val){
            cout<<"found the value you were looking for: " << val << endl;
        }
        if(i==rear)
         break;
         i=(i+1)%SIZE;
    }
    cout<<"couldnt find\n";
}
void display(){
    if(front==-1){
        cout<<"the cq is empty\n";
        return;
    }
    int i = front; //we have to start printing from whatever is the front
    while(true){
        cout<< circular_queue[i] << " ";
        if(i == rear)
            break;
    
          i = (i+1)%SIZE;

    }
    cout << endl;
}
int main(){

}