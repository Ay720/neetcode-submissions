class Solution {
public:

    int rec(int n , int ind , vector<int>&dp)
    {
        if(n==ind)
        return 1;
        if(ind>n)
        return 0;
        if(dp[ind]!=-1)
        return dp[ind];
        
        int oneJump = rec(n,ind+1,dp);
        int twoJump = rec(n,ind+2,dp);

        return dp[ind]=oneJump+twoJump;
    }

    int climbStairs(int n) {
        vector<int>dp(n+1,-1);
        return rec(n,0,dp);
    }
};
