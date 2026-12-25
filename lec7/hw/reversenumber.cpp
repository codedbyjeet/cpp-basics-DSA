#include <iostream>
using namespace std;

int revNum(int n){
    int len=0,k=n,revNumb=0;
    while (k>0){
        int digits=k%10;
        cout << digits << "";
        k=k/10;
        len++;
    }
    cout << endl;
    int pow=1;
    for (int i=1;i<len;i++){
        pow*=10;
    }
    while (n>0){
        int digit=n%10;
        revNumb+=digit*pow;
        n=n/10;
        pow=pow/10;
    }
    return revNumb;
    
}


int main(){
    cout << revNum(154) << endl;
    return 0;
}