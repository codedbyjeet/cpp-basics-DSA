#include <iostream>
#include <vector>
using namespace std;

int mooresVoting(vector <int> nums){
    int freq=0,ans=0;
    int n=nums.size();
    for(int i=0;i<n;i++){
        if(freq==0){
            ans=nums[i];
        }
        if(ans==nums[i]){
            freq++;
        }else{
            freq--;
        }
    
    }
    return ans;
}

int main(){
    vector <int> nums={2,2,2,7,7,2,7,2,7,2,7,2,7,7,7,7,7,7,2,2,2,2,7,7,7,7,7,7,7,7,7,7};
    int ans=mooresVoting(nums);
    cout << "The answer is : " << ans << endl;
}