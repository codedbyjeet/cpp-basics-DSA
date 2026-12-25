/*
A
B A
C B A
D C B A
E D C B A
*/

#include <iostream>
using namespace std;

int main(){
    int n;
    cout << "Enter the number of lines : ";
    cin >> n;
    for(int i=0;i<n;i++){
        char ch='A';
        ch+=i;
        for(int j=i+1;j>0;j--){
            cout << ch <<" ";
            ch-=1;
        }
        
        cout << endl;
    }
    return 0;
}