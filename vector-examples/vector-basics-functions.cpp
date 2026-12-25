#include <iostream>
#include <vector>
using namespace std;


int main(){
    // vector<int> vec; //0 space, no space in the vector currently
    // vector<int> vec={1,2,3};
    // cout << vec[0] << endl;

    // vector<int> vec(3,0);  // [0,0,0] is the vector which is formed,3 is the size of the array and 0 is what would 
                           // added to each place

    // for(int i: vec){       // i has to be the same type as the vector and i stores the value of each index
    //     cout << i << " ";      //0 0 0
    // }
    // cout << endl;

// VECTOR FUNCTIONS

// size function = vectorname.size()


    // vector<char> vec={'a','b','c','d','e'};
    // for(char val:vec){
    //     cout << val << endl;     //a b c d e 
    // }

    // // cout << "vector size = " << vec.size() << endl;

// push_back = vectorname.push_back(<value>)    adds value to the end of the vector (like append)
    vector<int> vec1;
    // cout << "before pushback size = " << vec1.size() << endl;
    vec1.push_back(25);
    vec1.push_back(35);
    vec1.push_back(45);
    vec1.push_back(55);

// pop_back=vectorname.pop_back(/no_value)     removes value from the end of the vector (like pop)
    cout << "after pushback size = " << vec1.size() << endl;
    vec1.pop_back();   
    cout << "after popback size = " << vec1.size() << endl;

// front=vectorname.front()                           returns the first value of the vector
    cout << vec1.front() << endl;

// back=vectorname.back()                      returns the last value of the vector
    cout << vec1.back() << endl;

// at=vectorname.at(<index>)                   returns the value at the index put inside the function
    cout << vec1.at(1) << endl;          
    // for(int val:vec1){
    //     cout << val << endl;      
    // }

}