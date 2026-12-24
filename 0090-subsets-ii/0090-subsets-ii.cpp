class Solution {
public:
    void solve(vector<vector<int>>& ans, vector<int>& current,
               vector<int>& nums, int start) {

        ans.push_back(current);

        for (int i = start; i < nums.size(); i++) {

            if (i > start && nums[i] == nums[i - 1])
                continue;

            // Include
            current.push_back(nums[i]);

            solve(ans, current, nums, i + 1);

            // Backtrack
            current.pop_back();
        }
    }

    vector<vector<int>> subsetsWithDup(vector<int>& nums) {

        sort(nums.begin(), nums.end());

        vector<vector<int>> ans;
        vector<int> current;

        solve(ans, current, nums, 0);

        return ans;
    }
};