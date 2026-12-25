#include <iostream>
using namespace std;

void primeCheck(int n){
    bool prime=true;
    for(int i=2;i*i<=n;i++){
        if (n%i==0){
            prime=false;
            break;
        }
    }
    if (prime==true){
        cout << "The number is a prime number" << endl;
    }else {
        cout << "The number is not a prime number" << endl;
    }
}

int main(){
    int n;
    cout << "Enter the number : ";
    cin >> n;
    primeCheck(n);
}