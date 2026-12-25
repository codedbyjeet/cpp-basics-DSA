#include <iostream>
using namespace std;

int main(){
    int marks;
    cout << "Enter the marks : ";
    cin >> marks;

    if (marks>=90){
        cout << "Grade=A\n";
    }else if(90>marks && marks>=80){
        cout << "Grade=B\n";
    }else if(80>marks && marks>=70){
        cout << "Grade=C\n";
    }else{
        cout << "Fail\n";
    }
}