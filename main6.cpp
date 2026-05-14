//bubble sort
#include <iostream>
using namespace std;
int temp;
int arr[6]={54,72,6,34,30,85};
int n = 6;
int main() {
	for (int i = 0; i < n - 1; i++){
        for(int j=0;j<n-i-1;j++){
           if(arr[j]>arr[j+1])
		   temp = arr[j];
		   arr[j] = arr[j+1];
		   arr[j+1] = temp;
		}
	}
	cout << "sorted array: ";
	for(int i=0;i<n;i++){
		cout << arr[i] << " ";
	}
	return 0;
}
