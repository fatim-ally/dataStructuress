#include <iostream>
using namespace std;
#define SIZE 10
//first i created an array
int arr[SIZE] = {43, 10, 25, 60, 5, 30, 15,90,50,1};

void swap(int &a,int &b){
    int temp = a;
    a = b;
    b = temp;
}
int partition(int left, int right){
    int pivotIndex = (left+right)/2;
    int pivot = arr[pivotIndex];
   
     while(left<=right){
        while(arr[left]<pivot)
        left++;
        while(arr[right]>pivot)
        right--;
        if(left<right){
            swap(arr[left],arr[right]);
            left++;
            right--;
        }
     }
        return left;//if I returned right here?
}
void quickSort(int left,int right){
    if(left<right){
       int p = partition(left,right);
       quickSort(left,p-1);
       quickSort(p+1,right);
    }
}
void display(){
    for(int i=0;i<SIZE;i++){
        cout<< arr[i]<< " ";
    }
    cout << endl;
}
int main(){
    cout<<"before the sort: ";
    display();

    quickSort(0,SIZE-1);

    cout<<"after the sort: ";
    display();
    
    return 0;
}