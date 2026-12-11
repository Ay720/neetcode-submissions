class Solution {
public:

    bool rec(vector<int>&nums,int ind,vector<int>&dp)
    {

        if(ind>=nums.size()-1)
        return true;
        if(nums[ind]==0)
        return false;
        if(dp[ind]!=-1)
        return dp[ind];
        for(int j=1;j<=nums[ind];j++)
        {
            if(rec(nums,ind+j,dp))
            return dp[ind]=1;
        }
        return dp[ind]=0;
    }

    bool canJump(vector<int>& nums) {
        vector<int>dp(nums.size(),-1);
        return rec(nums,0,dp); 
    }
};
