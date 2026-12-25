#include <iostream>
#include <climits>
using namespace std;

void swapMaxMin(int arr[],int size){
    int largest=INT_MIN,smallest=INT_MAX;
    int indexOfLargest=0,indexOfSmallest=0;
    for(int i=0;i<size;i++){
        if (arr[i]>largest){
            indexOfLargest=i;
            largest=arr[i];
        }
        if (arr[i] < smallest){
            indexOfSmallest=i;
            smallest=arr[i];
        }   
    }
    swap(arr[indexOfSmallest],arr[indexOfLargest]);
}

int main(){
    int arr[]={1,2,3,4,5,6,7,8,9,10};
    int size=sizeof(arr)/sizeof(arr[0]);
    swapMaxMin(arr,size);
    for(int i=0;i<size;i++){
        cout << arr[i] << " ";
    }
    cout << endl;

    
}