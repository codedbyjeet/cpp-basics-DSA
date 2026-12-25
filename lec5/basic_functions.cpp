#include <iostream>
using namespace std;

int sum(int a,int b){
    int s=a+b;
    return s;
}
int minOfTwo(int a,int b){   //parameters
    if (a<b){
        return a;
    }else{
        return b;
    }
}


int main(){
    int x,y;
    cout << "Enter X : ";
    cin >> x;
    cout << "Enter Y : ";
    cin >> y;
    // cout << sum(x,y) << endl;    //arguments
    cout << "Minimum of two : " << minOfTwo(x,y) << endl;
    
    return 0;
}