/*
Moores Voting algorithm is a way to find the majority element in an array or vector. We traverse the array/vector once and while traversing we take an element and keep traversing the array if the next element is the element then the +1 gets added to the frequency whereas if the element isn't the same element as before then frequency is reduced by 1. If frequency hits 0 then the next element is taken and its frequency is found in the same way*
*/


#include <iostream>
#include <climits>
#include <vector>
using namespace std;
 
int majorityElement(vector<int> nums){
    int freq=0,ans=0;
    for(int i=0;i<(int)nums.size();i++){
        if (freq==0){
            ans=nums[i];
        }
        if (ans==nums[i]){
            freq++;
        }else{
            freq--;
        }
        
    }
    return ans;
}

int main(){
    vector<int> nums={1,1,1,1,2,1,2,1,2,2,2,1,1,1,1,1,1,2,1,2,1,2,1,1,1,1,1,1,1,1,2,2,2,2,1,1,1,1,1,1,1,2,2,2,2,2,2,2,2,2,2,2,2,2,2,2,2,2,2,2,2,2,2,2,2,2,2,2,2,};
    cout << "Majority element is : " << majorityElement(nums) << endl;
}