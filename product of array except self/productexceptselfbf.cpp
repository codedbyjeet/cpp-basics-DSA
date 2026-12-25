#include <iostream>
#include <vector>
#include <climits>
using namespace std;

vector <int> productExceptSelf(vector<int> nums){
    int n=nums.size();
    vector <int> ans(n,1);
    for(int i=0;i<n;i++){
        for(int j=0;j<n;j++){
            if(i!=j){
                ans[i]*=nums[j];
            }
        }
    }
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



/*
Task is to calculate the product of the elements except the element in that index and store it in the an another array at the same index
the time complexity is < 10^5

*/