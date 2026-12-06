class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int min=prices[0],max=0;
        int profit=0;
        for(int i=0;i<prices.size();i++)
        {
            if(min>prices[i])
            {
                min=prices[i];
            }
            profit=prices[i]-min;
           
            if(profit>max)
            {
                max=profit;
            }
        }
        return max;
    }
};