#include <iostream>
using namespace std;

int sumofdigits(int n){
    int sum=0;
    int digit=0;
    while (n!=0){   
        digit=n%10;
        sum+=digit;
        n=n/10;
    }
    return sum;

}

int main(){
    int x;
    cout << "Enter the number : ";
    cin >> x;
    cout<< sumofdigits(x)<< endl;
    return 0;
}