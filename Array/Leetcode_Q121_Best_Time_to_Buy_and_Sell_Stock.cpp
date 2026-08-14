class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int maxprofit =0;
        int prevmin =prices[0];

        for(int i=0;i<prices.size();i++){
            int dayprofit=prices[i]-prevmin;
            maxprofit=max(maxprofit , dayprofit);

            if(prevmin>prices[i]){
                prevmin=prices[i];
            }
        }
        return maxprofit;
    }
};