#include <iostream>
#include <vector>
#include <climits>

using namespace std;

vector<int> findPairSum(vector<int> nums,int target){
    vector<int> ans;
    int i=0,j=(int)nums.size()-1,pairSum=0;
    while(i<j){
        pairSum=nums[i]+nums[j];
        if(pairSum<target){
            i++;
        }
        if(pairSum>target){
            j--;
        }
        if(pairSum==target){
            ans.push_back(nums[i]);
            ans.push_back(nums[j]);
            break;
        }
    }
    return ans;
}

int main(){
    vector<int> nums={2,3,5,6,7,8,9,11,12,15};
    int target=23;
    vector<int> ans=findPairSum(nums,target);
    for(int i:ans){
        cout << i << " ";
     }
    cout << endl;
}