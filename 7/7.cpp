#include <iostream>
using namespace std;
void maximumlength(int nums[], int n, int target){
	int maxlength = 0;
	int bestStart = 0;
	for(int i=0; i<n; i++){
		int sum =0;
		for(int j =i; j<n; j++){
			sum += nums[j];
			if(sum == target){
				int length = j - i +1;
				if(length > maxlength){
					maxlength = length;
					bestStart = i;
				}
			}
		}
	}
	for (int i=bestStart; i<bestStart + maxlength; i++){
		cout << nums[i] << " ";
	}
}

int main(){
	int nums[] = {5, 6, -5, 5, 3, 5, 3, -2, 0};
	int n = sizeof(nums)/sizeof(nums[0]);
	int target = 8;
	maximumlength(nums, n, target);
}
