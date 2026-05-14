#include <iostream>
using namespace std;

int main() {
    int array[10] = {1,2,3,4,5,6,6,7,8,9}; //this here should already be sorted but what if it is not??
    int toSearch;
    bool found = false;
    int count = 0;

    cout << "type your number: ";
    cin >> toSearch;

    int low = 0;
    int high = 9;

    while (low <= high) {
        int mid = (low + high) / 2;

        if (array[mid] == toSearch) {
            found = true;
            count = 1;  //if we found the number we wanted then we should declare count to be 1 
            cout << "we found our num at this index " << mid ;
               
            int left = mid - 1;
            while(left >= 0 && array[left]==toSearch){
            count++;
            left--;}
            
            int right = mid + 1;
            while(right < 10 && array[right] == toSearch){
                count++;
                right++;
            }
            
            cout << "this num comes this many times " << count << " times in the array.\n";
            break;
        } 
        else if (array[mid] < toSearch) {
            low = mid + 1; //ab hum right side search karengey
        } 
        else {
            high = mid - 1; //left side 
        }
    }

    if (!found) {
        cout << "Number not found\n"; //agar nhi found hoa tou output should be the number is not found
    }

    return 0;
}