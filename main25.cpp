#include <iostream>
#include <vector>
using namespace std;
class DoubleHash{
  int* table;//it will point to a dynamic array created at runtime
  int size;//the size of the table
  int curr_size;
  int EMPTY = -1;//empty marker 

  public:
  //create a constructor
  DoubleHash(int n){
    size = n;
    curr_size = 0;
    table = new int[size];//we created our array here
    for(int i=0;i<size;i++) table[i]=EMPTY;//right now
    //all spaces are empty
  }
  //primary hash
  int h1(int key){
    return key % size;
  }
  //secondary hash
  // Secondary Hash (Must be non-zero and size-friendly)
  int h2(int key){
   // A common formula: PRIME - (key % PRIME)
    return (7 - (key % 7));
  }
  
  void insert(int key){
    if(curr_size==size){
        cout<<"Table is full!"<<endl;
        return;
    }
    int idx = h1(key);
    //if collision occurs
    if(table[idx]!=EMPTY){//if the space at that index
        //is already filled then you gotta call h2 and perform
        //(h1(key)+i.h2(key))mod size
        int secondIdx = h2(key);
        int i = 1;//iteration, this is the first iteration
        //while the space is not empty waali condition true hai
        //perform that collision function
        //if the new index(3rd index technically) comes where the space
        //is already filled then you gotta do it again but this'll be the
        //2nd iteration..this'll keep going on until you find an EMPTY space
        while(true){
            int thirdIdx = (idx+i*secondIdx) % size;
            //agar yeh sub kuch true nhi hai tou second iteration hogi
            //that is why i++ out of the if statement kia hai 
            if(table[thirdIdx]==EMPTY){
                table[thirdIdx]=key;
                break;
            }
            i++;
        }
    }else{
        table[idx]=key;
    }
    //dont forget to increment your current size.
    curr_size++;
  }
  
  int search(int key) {
    int index = h1(key);
    int secondIdx = h2(key);
    
    for (int i = 0; i < size; i++) {
        int jumpIdx = (index + i * secondIdx) % size; //recalculate every time!
        
        if (table[jumpIdx] == EMPTY) return -1;
        if (table[jumpIdx] == key) return jumpIdx;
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
  int main() {
    // 13 is a good prime number for a hash table size
    DoubleHash dh(13);

    // Let's insert some values
    // 13, 26, and 39 all have (key % 13 == 0) -> Primary Collision!
    dh.insert(13); 
    dh.insert(26); 
    dh.insert(39); 
    
    // Some random values
    dh.insert(15);
    dh.insert(28);

    cout << "Hash Table after insertions:" << endl;
    dh.display();

    // Testing the Search function
    int target = 26;
    int foundAt = dh.search(target);
    if (foundAt != -1) {
        cout << "\nElement " << target << " found at index: " << foundAt << endl;
    } else {
        cout << "\nElement " << target << " not found." << endl;
    }

    return 0;
}



