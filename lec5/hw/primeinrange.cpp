#include <iostream>
using namespace std;

void primeRange(int n){
    cout << "The Prime numbers are" << endl;
    for (int i=2;i<=n;i++){
        bool isPrime=true;
        for(int j=2;j*j<=i;j++){
            if (i%j==0){
                isPrime=false;
                break;
            }
        }
        if (isPrime==true){
            cout << i << endl;
        }
    }
}

int main(){
    int n;
    cout << "Enter N : ";
    cin >> n;
    primeRange(n);

}