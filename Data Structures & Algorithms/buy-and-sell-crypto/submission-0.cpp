class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int ans=0;
        int lo=1e9;
        for(int i=0;i<prices.size();i++){
            lo=min(lo,prices[i]);
            ans=max(ans,prices[i]-lo);
        }
        return ans;
    }
};
