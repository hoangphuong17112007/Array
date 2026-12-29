#include <iostream>
#include <unordered_set>
#include <algorithm>
using namespace std;
void largestsubarray(int arr[], int n){
	int maxLength = 0;
	int bestStart = 0;
	for(int i=0; i<n; i++){
		unordered_set<int> s;
		int minVal = arr[i];
		int maxVal = arr[i];
		for(int j=i; j<n; j++){
			if (s.find(arr[j]) != s.end()){
				break;
			}
			s.insert(arr[j]);
			minVal = min(minVal, arr[j]);
			maxVal = max(maxVal, arr[j]);
			
			if(maxVal - minVal +1 == j-i+1){
				int length = j-i+1;
				
				if(length > maxLength){
					maxLength = length;
					bestStart = i;
				}
			}
		}
	}
	for (int i = bestStart; i<bestStart + maxLength; i++ ){
		cout << arr[i] << " ";
	}
}

int main(){
	int arr[] = {2, 0, 2, 1, 4, 3, 1, 0};
	int n  = sizeof(arr)/sizeof(arr[0]);
	largestsubarray(arr, n);
	return 0;
}
