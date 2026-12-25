#include <iostream>
#include <vector>
using namespace std;

int main(){
    // int a=10;
    // cout << &a << endl;
    // int*ptr=&a;

    // cout << ptr << endl;    //prints address of a stored in ptr variable
    // cout << &a << endl;     //print address of a
    // cout << &ptr << endl;   //prints address of pointer

    // float price = 100.25;   
    // float *ptr=&price;          //float type pointer
    // cout << ptr << endl;

    // int a=10;
    // int* ptr=&a;                
    // int** ptr2=&ptr;            //pointer of pointer
    // cout << ptr2 << endl;

    // cout << *(ptr) << endl;
    // cout << *(&a) << endl;           // * is a dereference operator aka it prints the value stored at the current address passed to it
    // int** parPtr=&ptr;
    // cout << *(parPtr) << endl;       // same as printing ptr as we are dereferencing the parent pointer once
    // cout << **(parPtr) << endl;      // dereferencing the parents pointer two times


    // int arr[]= {1,2,3,4,5};
    // cout << arr << endl;     //prints the pointer location of the array
    // cout << *arr << endl;       // prints the first element of the array
    // int a=15;
    // arr=&a;        // throws an error as array pointer is a constant value which cannot be changed

    int a=10;
    int* ptr=&a;
   
    cout << ptr << endl;
    // ptr++;
    ptr=ptr+2;   // 2 integer worth of values which is 8 bytes=+8
    cout << ptr << endl; //increases by +4

    return 0;
}