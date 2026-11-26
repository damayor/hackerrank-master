
class Solution {
public:
    int maxProfit(vector<int>& prices) {
        

        //i choose the day
        //pointers... both in 0 ?
        //got to find the lowest number at left, and the highest at right or?

        //H3, the minimal at the momento

        int i {0};
        int buy {1000};
        int profit {0};
        while(i < prices.size()){
            int sell = prices[i];

            buy = prices[i] < buy ? prices[i] : buy  ;
            cout << "curr sell " <<sell << " and buy:" << buy << endl ; 
            
            profit = sell - buy > profit ? sell-buy : profit;
            cout << "profit " <<profit << endl; 
            ++i;
        }
        return profit;
    }
};
