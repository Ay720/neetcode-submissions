class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {

        unordered_map<int,int> mp;

        // Step 1: Count frequency
        for(int x : nums)
        {
            mp[x]++;
        }

        // Step 2: Store {element, frequency}
        vector<vector<int>> pairs;

        for(auto x : mp)
        {
            pairs.push_back({x.first, x.second});
        }

        // Step 3: Sort by frequency (descending)
        sort(pairs.begin(), pairs.end(), [](auto &a, auto &b) {
            return a[1] > b[1];
        });

        // Step 4: Store top k elements
        vector<int> ans;

        for(int i = 0; i < k; i++)
        {
            ans.push_back(pairs[i][0]);
        }

        return ans;
    }
};