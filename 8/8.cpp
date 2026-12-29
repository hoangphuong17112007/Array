#include <iostream>
#include <unordered_map>
#include <vector>
using namespace std;

void binary_array(int arr[], int n){
	int maxlength = 0;
	int bestStart = 0;
	for (int i=0; i<n; i++){
		unordered_map<int, vector<int>> mp;
		for (int j=i; j<n; j++){
			if(arr[j] == 0){
				mp[0].push_back(j);
			} else {
				mp[1].push_back(j);
			}
			if (mp[0].size() == mp[1].size()){
				int length = mp[0].size() + mp[1].size();
				if (length > maxlength){
					maxlength = length;
					bestStart = i;
				}
			}
		}
	}
	for(int i = bestStart; i<bestStart+maxlength; i++){
		cout << arr[i] << " ";
	}
}

int main(){
	int arr[]= {0, 0, 1, 0, 1, 0, 0};
	int n = sizeof(arr)/sizeof(arr[0]);
	binary_array(arr, n);
}
