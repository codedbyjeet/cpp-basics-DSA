//which day to buy the stock, which day to sell to get max profit


/*

buying day != selling day
selling day=future 
if loss return 0
if max profit then return it 


*/
#include <iostream>
#include <vector>
#include <climits>
using namespace std;

int maxProfit(vector<int> prices){ 
    int bestBuy=prices[0];
    int maxProfit=0;
    for(int i=1;i<(int) prices.size();i++){
        bestBuy=min(bestBuy,prices[i]);
        if (bestBuy<prices[i]){
            maxProfit=max(maxProfit,(prices[i]-bestBuy));
        }
    }
    return maxProfit;
}

int main(){
    vector<int> prices={7,1,5,3,6,4};
    cout << "Max Profit = " << maxProfit(prices) << endl;
    
}