#include <iostream>
using namespace std;

// void reverseArray(int arr[],int size){
//     for(int i=0;i<size/2;i++){
//         swap(arr[i],arr[size-i]);
//     }
// }

void reverseArray(int arr[],int size){
    int start=0,end=size-1;
    while (start<end){
        swap(arr[start],arr[end]);
        start++;
        end--;

    }
}

int main(){
    int arr[]={1,2,3,4,5,6,7,8,9,10};
    int size=10;
    reverseArray(arr,size);
    for(int i=0;i<size;i++){
        cout << arr[i] << " ";
    }
    cout << endl;
}