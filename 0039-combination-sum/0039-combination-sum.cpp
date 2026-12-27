class Solution {
private:
    void findcombinationSum(int ind, vector<vector<int>>& ans,
                            vector<int>& ds, vector<int>& arr,
                            int target) {

        if (ind == arr.size()) {
            if (target == 0) {
                ans.push_back(ds);
            }
            return;
        }

        // Pick element
        if (arr[ind] <= target) {
            ds.push_back(arr[ind]);

            findcombinationSum(ind, ans, ds, arr,
                               target - arr[ind]);

            ds.pop_back();
        }

        // Not pick element
        findcombinationSum(ind + 1, ans, ds, arr, target);
    }

public:
    vector<vector<int>> combinationSum(vector<int>& candidates,
                                       int target) {

        vector<vector<int>> ans;
        vector<int> ds;

        findcombinationSum(0, ans, ds, candidates, target);

        return ans;
    }
};