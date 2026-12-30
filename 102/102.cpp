#include <iostream>
using namespace std;
 void selection_sort(int arr[], int n){
 	int i, j, min;
 	for(i=0; i<n-1; i++){
 		min = i;
 		for(j=i+1; j<n; j++){
 			if(arr[j] < arr[min]){
 				min = j;
			 }
		}
			 if(min != i){
			 	int temp = arr[min];
			 	arr[min] = arr[i];
			 	arr[i] = temp;
			 }
	for (int k = 0; k<n; k++){
	 	cout << arr[k] << " ";
	 }
	 cout << endl;
	 }
 }
 int main(){
 	int arr[] = {3, 5, 8, 4, 1, 9, -2};
 	int n = sizeof(arr)/sizeof(arr[0]);
 	selection_sort(arr, n);
 }
