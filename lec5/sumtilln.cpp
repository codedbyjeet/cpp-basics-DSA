// Sum from 1 to n


#include <iostream>
using namespace std;

int sumTillN(int n){
    int sum=0;
    for(int i=1;i<=n;i++){
        sum+=i;
    }
    return sum;
}


int main(){
    int x;
    cout << "Enter n : ";
    cin >> x;
    cout << "Sum : "<< sumTillN(x) << endl;

}