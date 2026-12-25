#include <iostream>
using namespace std;

int main(){
    char input;
    cout << "Enter the character : ";
    cin >> input;
    if ('a'<=input && 'z'>=input){
        cout << "Character is lower case\n";
    }else if('A'<=input && 'Z'>=input){
        cout << "Character is Upper case\n";
    }else{
        cout << "Wrong type of character has been inputted\n";
    }
    return 0;
}