#include <iostream>
using namespace std;

int main(){
    int myArray[10] = {1,2,2,2,3,4,5,6,7,9};
    int left = 0;
    int right = 9;
    int toSearch;
    bool flag = false;
    int count = 0;
    cout << "type a number to search: ";
    cin >> toSearch;
   
    while(left <= right){
        int midValue = (left+right) / 2; //now you have your middle value's INDEX, not the value itself but its index

        if(myArray[midValue] == toSearch){
           flag = true;
           count = 1;
           cout << "the value which you entered exists!"<<endl;
           cout << "the index where we found this value is:" << midValue << endl;

        int left = midValue - 1;
        while(left >= 0 && myArray[left] == toSearch){
            count++;
            left--;
        } 
        int right = midValue + 1;
        while(right < 10 && myArray[right] == toSearch){
            count++;
            right++;
        }
        cout << " The value you entered came " << count << " times"<<endl;
        break;
        }
        else if (myArray[midValue]<toSearch)
        {
            left = midValue + 1;
        }
        else{
            right = midValue - 1;
        }
    }
    if(!flag){
        cout << "the number you entered doesn't exist in this array.";
    }
    return 0;

}