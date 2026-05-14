#include <iostream>
#include <stdlib.h>
using namespace std;

void swap(int *x,int *y){
   int temp = *x;
   *x = *y;
   *y = temp;
}
void heapify(int arr[],int size,int i){
    int larger = i;
    int left = 2 * i + 1;
    int right = 2 * i + 2;
    if(left < size && arr[left] > arr[larger])
      larger = left;
    
    if(right < size && arr[right] > arr[larger])
      larger = right;
      
    //swap and continue heapifying
    if(larger!=i){
      swap(&arr[i], &arr[larger]);
      heapify(arr,size,larger);
    }
}
void heapSort(int arr[],int size){
    //build max heap
    for(int i = (size/2)-1; i >= 0 ; i--)
     heapify(arr,size,i);
    //heap sort
    for(int i=size-1 ; i>=0 ; i--){
        swap(arr[0],arr[i]);

        //heapify root element 
        heapify(arr,i,0);
    } 
}
void printArray(int arr[],int size){
    for(int i=0;i<size;i++)
     cout<<arr[i]<<",";
     cout<<endl<<endl;
}
int main(){
    int arr[] = {30,18,21,15,10,19};
    int size = sizeof(arr)/sizeof(arr[0]);
    heapSort(arr,size);

    cout<<"Sorted Array is: ";
    printArray(arr,size);
    return 0;
}