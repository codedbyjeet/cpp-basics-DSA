#include <iostream>
#include <climits>
#include <vector>
using namespace std;

vector <int> productExceptSelf(vector <int> nums){
    int n=nums.size();
    vector <int> prefix(n);
    vector <int> suffix(n,1);
    vector <int> ans(n);
    prefix[0]=1;
    for(int i=1;i<n;i++){
        prefix[i]=prefix[i-1]*nums[i-1];
    }
    suffix[n-2]=1;
    for(int i=n-2;i>=0;i--){
        suffix[i]=suffix[i+1]*nums[i+1];
    }
    for(int i=0;i<n;i++){
        ans[i]=prefix[i]*suffix[i];
    }

    // cout << "prefix" << endl;
    // for(int i:prefix){
    //     cout << i << " ";
    // }
    // cout << endl;
    // cout << "suffix" << endl;
    // for(int i:suffix){
    //     cout << i << " ";
    // }
    // cout << endl;

    return ans;
}


int main(){
    vector <int> nums={1,2,3,4};
    vector <int> ans=productExceptSelf(nums);
    for(int i:ans){
        cout << i << " ";
    }
    cout << endl;

}