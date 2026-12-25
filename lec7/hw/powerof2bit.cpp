#include <iostream>
using namespace std;

void checkPowerTwo(int n){
    if (n>0 && (n&(n-1)) == 0){
        cout << "Power of two" << endl;         
    }else {
        cout << "Not a power of two" << endl;
    }
    
}

int main(){
    checkPowerTwo(16);
    return 0;
}