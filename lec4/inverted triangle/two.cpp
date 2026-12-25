/*
AAAAA
 BBBB
  CCC
   DD
    E
*/

#include <iostream>
using namespace std;

int main(){
    int n;
    cout << "Enter the number of lines : ";
    cin >> n;
    char ch='A';
    for(int i=0;i<n;i++){
        for (int sp=0;sp<i;sp++){
            cout << " ";
        }
        for(int j=n-i;j>0;j--){
            cout << ch ;
        }
        ch+=1;
        cout << endl;
    }
    return 0;
}