#include <iostream>
#include <climits>
using namespace std;

int main(){
    int num[]={99,88,77,66,55,44,33,22,11,1,0,-1,-2,-3,-4,-5,-6,-7,-8,-9,-88,5};
    int smallest=INT_MAX,largest=INT_MIN,indexOfLargest,indexOfSmallest=0;
    int size=sizeof(num)/sizeof(int);
    for(int i=0;i<size;i++){
        if(num[i]<smallest){
            smallest=num[i];
            indexOfSmallest=i;
        }
        if(num[i]>largest){
            largest=num[i];
            indexOfLargest=i;
        }
    }
    cout << "The largest value's index is : " << indexOfLargest << endl;
    cout << "The smallest value's index is : " << indexOfSmallest << endl;
    
}