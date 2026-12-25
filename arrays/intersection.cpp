#include <iostream>
using namespace std;

void intersectionArrays(int arr1[],int arr2[],int size1,int size2){
    
    for (int i=0;i<size1;i++){
        for(int j=0;j<size2;j++){
            if (arr1[i]==arr2[j]){
                cout << arr1[i] << endl;
                break;
            }
        }
    }
}

int main(){
    int arr1[]={6,3,7,1};
    int arr2[]={1,2,3,4,5};
    int size1=sizeof(arr1)/sizeof(int);
    int size2=sizeof(arr2)/sizeof(int);
    // int size1=4;
    // int size2=5;
    intersectionArrays(arr1,arr2,size1,size2);
}