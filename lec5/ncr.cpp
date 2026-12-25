#include <iostream>
using namespace std;

int factorial(int n){
    int fact=1;
    for (int i=1;i<=n;i++){
        fact*=i;
    }
    return fact;
}

int nCr(int n,int r){
    int ncr;
    if (n>r && r>0){
        ncr=factorial(n)/(factorial(r)*factorial(n-r));
    }
    return ncr;

}
    
int main(){
    int n,r;
    cout << "Enter n : ";
    cin >> n;
    cout << "Enter r : ";
    cin >> r;
    cout <<"nCr = " << nCr(n,r) << endl;
    return 0;
}