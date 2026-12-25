#include <iostream>
using namespace std;

int binaryToDecimal(int n){
    int sum=0,pow=1;
    while (n>0){
        int digit=n%10;
        sum+=digit*pow;
        pow*=2;
        n=n/10;
    }
    return sum;
}


int main(){
    int n;
    cout << "Enter the number : ";
    cin >> n;
    cout << binaryToDecimal(n) << endl;
    return 0;
}