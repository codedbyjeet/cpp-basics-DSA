#include <iostream>
using namespace std;

void arrayUnique(int arr[],int size){
    for(int i=0;i<size;i++){
        bool unique=true;
        for(int j=0;j<size;j++){
            if (arr[i]==arr[j] && i!=j){
                unique=false;
                break;
            }
        }
        if (unique==true){
            cout << arr[i] << " ";
        }
    }
    cout << endl;
}

int main(){
    int arr[]={1,2,3,1,2,3,4,5,7,8,9,10};
    int size=sizeof(arr)/sizeof(int);
    arrayUnique(arr,size);

}