//binary search
#include <iostream>
using namespace std;

int main(){
    int left = 0;
    int right = 7;
    int arr[8] = {2, 3, 7, 7, 11, 15, 25};
    int mid = (left+right)/2;
    //cout << mid;
   //middle 7 hai
    int toSearch;
    cout << "Type a number: ";
    cin >> toSearch;
    while(left<=right){
        if(toSearch == arr[mid]){
        cout << "FOUND!";
        break; }
        if(toSearch<arr[mid]){
            right = mid - 1;
        }
        else
        left = mid + 1;
    }
}