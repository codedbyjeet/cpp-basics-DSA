#include <iostream>
using namespace std;

int main(){

    // int marks[5]; //syntax to initialize an array 
    // int marks[5]={99,100,54,36,88}; //initializing an array with elements
    // double price[]= {98.99,105.67,30.00}; // size defines to 3 on its own


    // cout << marks[2] << endl;
    // marks[0]=99;
    // cout << marks[0] << endl;

    // int size=sizeof(marks)/sizeof(int);
    // cout << "Size of array = " << size << endl;
    // cout << sizeof(marks) << endl;
    int size=5;
    int marks[size];
    for (int i=0;i<size;i++){
        cin >> marks[i];
    }
    for(int i=0;i<size;i++){
        cout << marks[i] << endl;
    }
    
}   