class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int currbuy=101;
        int currsell = 0;
        int ans = 0;
        for(int i=0; i<prices.size(); i++){
            currbuy = min(currbuy, prices[i]);
            ans = max(ans, prices[i]-currbuy);
        }
        return ans;
    }
};
