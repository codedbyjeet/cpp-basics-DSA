#include <iostream>
#include <climits>
#include <vector>
using namespace std;

int mostWaterInContainer(vector<int> height){
    int width=0,ht=0,area=0,ans=0;
    for(int i=0;i<(int)height.size();i++){
        for(int j=i+1;j<(int)height.size();j++){
            width=j-i;
            ht=min(height[i],height[j]);
            area=width*ht;
            ans=max(ans,area);  
        }
    }
    return ans;
}


int main(){
    vector<int> height ={1,8,6,2,5,4,8,3,7};
    cout << "Most water in the container can be:"<<mostWaterInContainer(height) << endl;

}


/*
The time complexity of this piece of code is O(n^2) so its going to give TLE error which is time limited exceeded error which occurs when the program run time doesn't match with the constraints it is provided with

constraints of this problem= n<=10^5  and our codes gives (10^5)^2 time complexity (n^2) time complexity


time complexities required for this questions is O(log n) or O(n)
*/