
class Solution {
public:
    set<vector<int>> st;

    void rec(vector<int>& nums, int i,
             vector<vector<int>>& ans, vector<int>& res)
    {
        // Base case
        if(i >= nums.size())
        {
            ans.push_back(res);
            return;
        }

        // Choice 1: Include nums[i]
        res.push_back(nums[i]);
        rec(nums, i+1, ans, res);

        // Backtrack
        res.pop_back();

        // Choice 2: Exclude nums[i]
        rec(nums, i+1, ans, res);
    }

    vector<vector<int>> subsetsWithDup(vector<int>& nums) {

        sort(nums.begin(), nums.end());  // CHANGE 1
        st.clear();                      // CHANGE 2

        vector<vector<int>> ans;
        vector<int> res;

        rec(nums, 0, ans, res);

        for(auto x : ans)
        {
            st.insert(x);
        }

        vector<vector<int>> xyz;

        for(auto x : st)
        {
            xyz.push_back(x);
        }

        return xyz;
    }
};
