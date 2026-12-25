#include <iostream>
#include <vector>
using namespace std;

vector<int> pairSum(vector<int> nums){
    vector<int> ans;
    int n=nums.size();
    for(int i=0;i<n;i++){
        for(int j=i+1;j<n;j++){
            if((nums[i]+nums[j])==9){
                ans.push_back(nums[i]);
                ans.push_back(nums[j]);
                return ans;
            }
        }
    }
    return ans;
}

int main(){
    vector<int> arr={2,7,5,4,8,3};
    vector<int> vec=pairSum(arr);
    for(int val:vec){
        cout << val << endl;
    }
}