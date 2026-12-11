class Solution {
public:

    bool rec(vector<int>& nums,int i,int tar,vector<vector<int>>&dp)
    {
        if(tar==0)
        return true;
        if(i>=nums.size() || tar<0)
        return false;
        if(dp[i][tar]!=-1)
        return dp[i][tar];
        bool first = rec(nums,i+1,tar-nums[i],dp);
        bool sec = rec(nums,i+1,tar,dp);

        return dp[i][tar] = first||sec;

    }

    bool canPartition(vector<int>& nums) {
        int sum = 0;
        int n = nums.size();
      
        for(int z: nums)
        {
            sum+=z;
        }
        if(sum%2!=0)
        return false;
        int tar = sum/2;
          vector<vector<int>>dp(n,vector<int>(tar+1,-1));
        return rec(nums,0,tar,dp);
    }
};
