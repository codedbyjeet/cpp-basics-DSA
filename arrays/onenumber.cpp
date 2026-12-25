#include <iostream>
#include <vector>
using namespace std;

int findUnique(vector<int> vec){
    int ans=0;
    for(int val:vec){
        ans^=val;
    }
    return ans;
}

int main(){
    vector<int> vec={1,2,3,4,5,6,7,8,9,1,2,3,4,5,6,7,8};
    cout << "The unique number is : " << findUnique(vec) << endl;
}
