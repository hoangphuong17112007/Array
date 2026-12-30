#include <iostream>
using namespace std;
void selection_sort(int arr[], int n){
	for(int i=1; i<n; i++){
		int x = arr[i];
		int j = i;
		while(j>=0 && arr[j-1] > x){
			arr[j] = arr[j-1];
			j--;
		}
		arr[j] = x;
		for(int k=0; k<n; k++){
			cout << arr[k] << " ";
		}
		cout << endl;
	}
}
int main(){
	int arr[] = {3, 8, 5, 4, 1, 9, -2};
	int n = sizeof(arr)/sizeof(arr[0]);
	selection_sort(arr, n);
	return 0;
}
