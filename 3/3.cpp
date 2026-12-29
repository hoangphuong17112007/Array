#include <iostream>
#include <unordered_map>
#include <vector>
using namespace std;

void checkarray(int A[], int n){
	unordered_map<int, vector<int>> mp;
	mp[0].push_back(-1);
	int sum=0;
	for(int i=0; i<n; i++){
		sum += A[i];
		if (mp.find(sum) != mp.end()){
			for (int j : mp[sum]){
				for(int k=j+1; k<=i; k++){
					cout << A[k] << " ";
				}
				cout << endl;
			}
		}
		mp[sum].push_back(i);
	}
}

int main(){
	int A[] = {3, 4, -7, 3, 1, 3, 1, -4, -2, -2};
	int n = sizeof(A)/sizeof(A[0]);
	checkarray(A, n);
	return 0;
}
