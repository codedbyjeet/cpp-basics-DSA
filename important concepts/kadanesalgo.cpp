/*
Kadane's Algorithm states that when calculating sum of a linear subarray if the sum becomes negative then the sum should be replaced with 0, this reduces the time taken overall and makes the program efficient as it runs only a single loop instead of a nested loop 
*/
#include <iostream>
#include <climits>
#include <vector>
using namespace std;

int maxSum(vector<int> nums){
    int sumMax=INT_MIN,currSum=0;
    for(int i=0;i<(int)nums.size();i++){
        currSum+=nums[i];
        sumMax=max(sumMax,currSum);
        if (currSum<0){
            currSum=0;
        }
    }
    return sumMax;
}

int main(){
    vector<int> nums={1,2,3,4,5,6,-16,-4,-3,-2,-1,7,8};
    cout << "Max sum is:" << maxSum(nums) << endl;

}


