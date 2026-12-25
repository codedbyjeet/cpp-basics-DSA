#include <iostream>
using namespace std;

int factorial (int n){
    int p=1;
    for(int i=1;i<=n;i++){
        p*=i;
    }
    return p;
}
int main(){
    int x;
    cout << "Enter the number : ";
    cin >> x;
    cout << "Factorial is : " << factorial(x) << endl;
    return 0;
}