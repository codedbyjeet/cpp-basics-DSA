#include <iostream>
using namespace std;

int convertTobinary(int n){
    int sum=0,pow=1;
    while (n>0){
        int rem=n%2;
        n=n/2;
        sum+=rem*pow;
        pow*=10;
    }
    return sum;
}


int main(){
    int n;
    cout << "Enter the number : ";
    cin >> n;
    cout << convertTobinary(n) << endl;
    return 0;
}