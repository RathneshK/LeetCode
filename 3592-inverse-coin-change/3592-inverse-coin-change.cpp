class Solution {
public:
    vector<int> findCoins(vector<int>& numWays) {
        int n = numWays.size();
        vector<long long> dp(n+1);
        vector<int> coins;
        dp[0] = 1;

        for(int i=1; i<=n; i++){
            long long ways = numWays[i-1];
            if(dp[i] == ways - 1){
                coins.push_back(i);
                for(int j=i; j<=n; j++) dp[j] += dp[j-i];
            }
            if(dp[i]!=ways) return {};
        }
        return coins;
    }
};