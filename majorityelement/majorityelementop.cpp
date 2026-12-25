#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int majorityElement(vector<int> nums){
    sort(nums.begin(),nums.end());
    int freq=1,ans=nums[0],n=nums.size();
    for(int i=1;i<n;i++){
        if(nums[i]==nums[i-1]){
            freq++;
        }else{
            freq=1;
            ans=nums[i];
        }
        if(freq>(n/2)){
            return ans;
        }
    }
    return ans;
}

int main(){ 
    vector <int> nums={1,1,1,1,1,2,2,2,2,2,2,2,2,2,2,2,2,2,2,2,2,2,2,2,2,2,2,2,2,3,3,3,3,4,4,4,4,4,5,5,5,5,6,6,6,6};
    cout << majorityElement(nums) << endl;

}