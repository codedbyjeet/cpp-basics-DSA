/*
Enter n : 4
*      *
**    **
***  ***
********
********
***  ***
**    **
*      *
*/


#include <iostream>
using namespace std;

int main(){
    int n;
    cout << "Enter n : ";
    cin >> n;
    for(int i=0;i<n;i++){
        for(int j=0;j<i+1;j++){
            cout << "*";
        }
        for (int sp=0;sp<2*(n-i-1);sp++){
            cout << " ";
        }
        for(int k=0;k<i+1;k++){
            cout << "*";
        }
        cout << endl;
    }
    for (int i=0;i<n;i++){
        for (int j=0;j<n-i;j++){
            cout << "*";
        }
        for (int sp=0;sp<2*i;sp++){
            cout << " ";
        }
        for (int k=0;k<n-i;k++){
            cout << "*";
        }
        cout << endl;
    }
    return 0;
}