#include <iostream>
using namespace std;

int main(){
    int n;
    cout << "Specify n:";
    cin >> n;
    int oddSum=0;
    // for (int i=1;i<=n;i+=2){
    //     oddSum+=i;                                  // method 1
    // }

    // for (int i=1;i<=n;i++){
    //     if (i%2!=0){
    //         oddSum+=i;                              //method 2
    //     }
    // }

    int i=1;
    while (i<=n){                                      // method 3,with while loop
        if (i%2!=0){
            oddSum+=i;
        }    
        i++;                                          
    }
    cout << "Sum is : " << oddSum << endl;

    return 0;

}