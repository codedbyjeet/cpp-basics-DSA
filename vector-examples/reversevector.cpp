#include <iostream>
#include <vector>
#include <climits>
using namespace std;

void reverseVector(vector<int> &vec){
    int start=0,end=vec.size()-1;
    while(start<end){
        swap(vec[start],vec[end]);
        start++;
        end--;
    }
    
}
 

int main(){
    vector<int> vec={1,2,3,4,5,6,7,8,9,10,11,12,13,14,15,16,17,18,19,20};
    reverseVector(vec);
    for(int val:vec){
        cout << val << " ";
    }
    cout << endl;
}