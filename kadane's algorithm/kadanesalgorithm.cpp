/*
Kadane's Algorithm states that when calculating sum of a linear subarray if the sum becomes negative then the sum should be replaced with 0, this reduces the time taken overall and makes the program efficient as it runs only a single loop instead of a nested loop 
*/



#include <iostream>
#include <climits>
using namespace std;

int maxSubarraySum(int arr[],int n){
    int maxSum=INT_MIN,currSum=0;
    for(int i=0;i<n;i++){
        currSum+=arr[i];
        maxSum=max(currSum,maxSum);
        if(currSum<0){
            currSum=0;
        }
    }
    return maxSum;

}
int main(){
    int n=5;
    int arr[n]={1,2,3,4,-5,-6,7,8,9,10};
    cout << "Max sum = " << maxSubarraySum(arr,n) << endl;
}