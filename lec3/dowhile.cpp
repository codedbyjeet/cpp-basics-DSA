#include <iostream>
using namespace std;

int main(){

    // while (3>5){
    //     cout << "True" << endl;              //while loop--> condition first then work
    // }

    // do{
    //     cout << "Inside loop" << endl;          //runs once even when the condition is false
    // }while (3>5);

    int n=10;
    int i=1;
    do{
        cout << i << " ";
        i++;
    }while(i<=n);

    cout << endl;

    
    return 0;
}