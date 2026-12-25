#include <iostream>
using namespace std;

int x=10; // global variable , accessible to all blocks of code in the file

int fun (){
    cout << x << endl;
    return 0;
}

int main(){
    // for (int i=0;i<10;i++){ //local scope not accessible outside the loop block
    //     int x=10;
    // }
    cout << x << endl;
    fun();
    return 0;
}