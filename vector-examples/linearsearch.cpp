#include <iostream>
#include <vector>
using namespace std;

int linearSearch(vector<int> vec ,int target){
    for(int i=0;i<(int)vec.size();i++){
        if(vec[i]==target){
            return i;
        }
    }
    return -1;
}


int main(){
    vector<int> vec={1,2,3,4,5,6,7,8,9,10,11,12,13,14,15,16,17,18,19,20};
    int target;
    cout << "Enter the target : ";
    cin >> target;
    cout << "The value is located on index : " << linearSearch(vec,target) << endl;


}