#include <iostream>
#include <vector>
using namespace std;

vector<int> pairSum(vector<int> nums,int target){
    vector<int> ans;
    int i=0,j=nums.size()-1;
    while(i<j){
        int pairSum=nums[i]+nums[j];
        if (pairSum<target){
            i++;
        }else if(pairSum>target){
            j--;
        }else{
            ans.push_back(i);
            ans.push_back(j);
            return ans;
        }
    }
    return ans;
}

int main(){
    vector<int> nums={2,3,4,5,7,9,11,13,15};
    int target=9;
    vector<int> ans=pairSum(nums,target);
    cout << ans[0] << endl;
    cout << ans[1] << endl;
}