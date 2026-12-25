#include <iostream>
#include <climits>
using namespace std;

int maxSubarraySum(int arr[],int n){
    int maxSum=INT_MIN;
    for(int st=0;st<n;st++){
        int currSum=0;
        for(int end=st;end<n;end++){
            currSum+=arr[end];
            maxSum=max(currSum,maxSum);
        }
    }
    return maxSum;
}

int main(){
    int n=5;
    int arr[n]={1,-2,3,4,5};
    cout << maxSubarraySum(arr,n) << endl;   //12
}