#include <iostream>
using namespace std;
void changeArray(int arr[],int size){
    cout << "in function" << endl;
    for(int i=0;i<size;i++){
        arr[i]=2*arr[i];
    }
}
int main(){
    int arr[]={1,2,3};
    changeArray(arr,3);
    cout << "in main function" << endl;
    for(int i=0;i<3;i++){ // prints 2 4 6 instead of 1 2 3
        cout << arr[i] << " ";
    }
    cout << endl;  
}

