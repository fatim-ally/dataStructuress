//linear search
#include <iostream>
using namespace std;

int main() {
    int count = 0;
    bool flag = false;
    int array[10] = {1,2,3,4,5,6,6,7,8,9};
    int toSearch;

    cout << "Type a number: ";
    cin >> toSearch;

    for (int i = 0; i < 10; i++) {
        if (array[i] == toSearch) {
            cout << "Number found in the array";
            flag = true;//this should come under cout.
            count++;
            cout << count; 
        }
    }
   
    if (!flag) {
    cout << "Number not found";
    }

    return 0;
}