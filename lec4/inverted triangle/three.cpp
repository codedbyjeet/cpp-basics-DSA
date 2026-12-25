/*
   1
  121
 12321
1234321              n=4
*/

#include <iostream>
using namespace std;

int main(){
    int n;
    cout << "Enter the number of lines : ";
    cin >> n;
    for (int i=0;i<n;i++){
        for(int sp=n-i;sp>1;sp--){
            cout << " ";
        }
        for (int j=0;j<i+1;j++){
            cout << j+1;
        }
        for (int k=i;k>0;k--){
            cout << k;
        }
        cout << endl;
    }
}