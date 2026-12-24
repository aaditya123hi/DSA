class Solution {
public:
    void solve(vector<vector<int>>& ans, vector<int>& current,
               vector<int>& arr, int i) {

        if (i == arr.size()) {
            ans.push_back({current});
            return;
        }

        // Include
        current.push_back(arr[i]);
        solve(ans, current, arr, i + 1);
        current.pop_back();

        // Exclude
        solve(ans, current, arr, i + 1);
    }

    vector<vector<int>> subsets(vector<int>& nums) {
        vector<vector<int>> ans;
        vector<int> current;

        solve(ans, current, nums, 0);

        return ans;
    }
};