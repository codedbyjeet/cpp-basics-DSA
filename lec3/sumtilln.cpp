#include <iostream>
using namespace std;

int main(){
    int n;
    cout << "Input the number till which you want the sum : ";
    cin >> n;
    int sum=0;
    // for(int i=1;i<=n;i++){
    //     sum+=i;                                          //for loop
    // }

    // cout << "The sum is : " << sum << endl;
    int i=1;
    while(i<=n){
        sum+=i;
        i++;                                            //while loop
    }
    cout << "The sum is : " << sum << endl;


    return 0;

}