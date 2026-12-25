#include <iostream>
using namespace std;

int main(){
    int n;
    int i=1;
    cout << "Enter the number till where u want the count : ";
    cin >> n;
    while (i<=n){
        cout << i << " ";
        i++;
    }   
    cout << endl;
    return 0;
}