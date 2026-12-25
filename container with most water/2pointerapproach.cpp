#include <iostream>
#include <climits>
#include <vector>
using namespace std;

int mostWater(vector<int> height){
    int lp=0,rp=height.size()-1,maxWater=0;
    int wd=0,ht=0,currWater=0;
    while(lp<rp){
        wd=rp-lp;
        ht=min(height[lp],height[rp]);
        height[lp]<height[rp]?lp++:rp--;
        currWater=wd*ht;
        maxWater=max(maxWater,currWater);
    }
    return maxWater;
}


int main(){
    vector<int> height={1,8,6,2,5,4,8,3,7};
    cout << "Max Water stored in the container is equal to = " << mostWater(height) << endl;
}



/*
Time complexity of this code is equal to O(n);
*/