class Solution {
private:
    int n;
    vector<vector<int>> res;
    int solve(vector<int>& prices,int idx,bool flag){
        if(idx == n) return 0;

        if(res[idx][flag] != -1) return res[idx][flag];

        if(flag == true){
            int buy = -prices[idx] + solve(prices,idx+1,false);
            int not_buy = solve(prices,idx+1,true);
            return res[idx][flag] = max(buy,not_buy);
        }

        int sell = prices[idx] + solve(prices,idx,true);
        int not_sell = solve(prices,idx+1,false);

        return res[idx][flag] = max(sell,not_sell);
    }
public:
    int maxProfit(vector<int>& prices) {
        n = prices.size();
        res.resize(n,vector<int>(2,-1));
        return solve(prices,0,true);
    }
};