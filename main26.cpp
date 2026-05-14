#include <iostream>
#include <vector>
using namespace std;
//LINEAR PROBING

class LinearHash{
   int* table;
   int size;
   int curr_size;
   int EMPTY = -1;
   
   public:
   LinearHash(int n){
    size = n;
    curr_size = 0;
    table = new int[size];
    for(int i=0;i<size;i++) table[i]=EMPTY;
   }
   //primary hash
   int h1(int key){
      return key % size;
   }
   void insert(int key){
    if(curr_size == size){
        cout << "The table is full" << endl;
        return;
    }

    int idx = h1(key);

    if(table[idx] == EMPTY){
        table[idx] = key;
        curr_size++;
        return;
    }

    for(int i = 1; i < size; i++){
        int index = (idx + i) % size;

        if(table[index] == EMPTY){
            table[index] = key;
            curr_size++;
            return;
        }
    }
}
  int search(int key){
    int index = h1(key);
    for (int i = 0; i < size; i++){
        int jumpIdx = (h1(key) + i) % size;
        if(table[jumpIdx]==EMPTY) return -1;
        if(table[jumpIdx]==key) return jumpIdx;
    }
     return -1;
   }
   void display(){
    for(int i=0;i<size;i++){
        if(table[i]!=EMPTY) cout << i << "->" << table[i] << endl;
        else cout<<i<<"->[ ]"<<endl;
    }
  }
};

int main(){

}