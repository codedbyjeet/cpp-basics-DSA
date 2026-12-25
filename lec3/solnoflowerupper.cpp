//done using ascii,implicit type conv is done here too

#include <iostream>
using namespace std;

int main(){
    char t;
    cout << "Enter the character to be checked : ";
    cin >> t;

    if (t>=65 && t<=90){
        cout << "The character is uppercase\n";
    }else if(t>=97 && t<=122){
        cout << "The character is lowercase\n";
    }else {
        cout << "The character is not an alphabet\n";
    }
    
    

    return 0;
}