class Solution {
public:

    int rec(vector<int>& cost , int ind, int n, vector<int>&dp)
    {
        if(ind>=n)
        return 0;
        if(dp[ind]!=-1)
        return dp[ind];
        int one = cost[ind]+rec(cost,ind+1,n,dp);
        int two = cost[ind]+rec(cost,ind+2,n,dp);

        return dp[ind] = min(one,two);
    }

    int minCostClimbingStairs(vector<int>& cost) {
        int n = cost.size();
        vector<int>dp(n+1,-1);
        return min(rec(cost,0,n,dp),rec(cost,1,n,dp));
    }
};
