
class Solution {
public:

    int rec(vector<int>& nums, int idx, int prev,
            vector<vector<int>>& dp)
    {
        if(idx == nums.size())
            return 0;

        if(dp[idx][prev+1] != -1)
            return dp[idx][prev+1];

        // Not take
        int len = rec(nums, idx+1, prev, dp);

        // Take
        if(prev == -1 || nums[idx] > nums[prev])
        {
            len = max(len, 1 + rec(nums, idx+1, idx, dp));
        }

        return dp[idx][prev+1] = len;
    }

    int lengthOfLIS(vector<int>& nums) {

        int n = nums.size();

        vector<vector<int>> dp(n, vector<int>(n+1, -1));

        return rec(nums, 0, -1, dp);
    }
};
