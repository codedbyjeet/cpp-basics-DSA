#include <iostream>
using namespace std;

bool powerOfTwo(int n){
    int check=true;
    while (n>1) {
        if (n%2!=0){
            check=false;
        }
        n=n/2;
    }
    return check;
}


int main(){
    cout << powerOfTwo(32) << endl;

    return 0;
}