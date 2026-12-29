#include <iostream>
#include <unordered_set>
using namespace std;

bool checksum(int A[], int n){
	unordered_set<int> s;
	s.insert(0);
	int sum = 0;
	for(int i=0; i<n; i++){
		sum += A[i];
		if (s.find(sum) != s.end()){
			return true;
		} else{
			s.insert(sum);
		}
	}
	return false;
}
int main(){
	int A[] = {4, 2, -3, -1, 0, 4};
	int n = sizeof(A)/sizeof(A[0]);
	if(checksum(A, n)){
		cout << "Subarray with zero-sum exists";
	} else {
		cout << "None";
	}
	return 0;
}
