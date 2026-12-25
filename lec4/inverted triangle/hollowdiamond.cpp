/*
   *
  * *
 *   *
*     *
 *   *
  * *
   *
*/

#include <iostream>
using namespace std;

int main(){
    int n;
    cout << "Enter n : ";
    cin >> n;

    //top
    for (int i=0;i<n;i++){
        for (int sp=n-i-1;sp>=1;sp--){
            cout << " ";
        }
        cout << "*";
        if (i!=0){
             for (int sp2=0;sp2<2*i-1;sp2++){
            cout << " ";
        }
            cout <<"*"; 
        }
        cout << endl;
    }
    //bottom
    for(int i=0;i<n-1;i++){
        for(int j=0;j<i+1;j++){
            cout << " ";
        }
        cout << "*";
        if (i!=n-2){

            for (int k=0;k<(2*(n-i)-5);k++){
                cout << " ";
            }
            cout << "*";
        }
        cout << endl;
    }
}