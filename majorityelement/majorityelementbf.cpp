#include <iostream>
#include <vector>
using namespace std;

int majorityelement(vector<int> nums){
    int n=nums.size();
    for(int val:nums){
        int freq=0;
        for(int elem:nums){
            if(elem==val){
                freq++;
            }

        }
        if (freq>(n/2)){
            return val;
        }
    }
    return 0;
}

int main(){
    vector<int> nums={1,1,2,2,1,1};
    int ans=majorityelement(nums);
    cout << ans << endl;
}