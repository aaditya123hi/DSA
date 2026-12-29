class Solution {
public:
    bool ispalin(string s) {
        string s2 = s;
        reverse(s2.begin(), s2.end());
        return s == s2;
    }

    // Fixed parameter types: partitions is 1D, ans is 2D
    void getAllparts(string s, vector<string> &partitions, vector<vector<string>> &ans) {
        // Fixed 'if' keyword
        if (s.size() == 0) {
            ans.push_back(partitions);
            return;
        }

        // Fixed loop condition: i < s.size()
        for (int i = 0; i < s.size(); i++) {
            string part = s.substr(0, i + 1);
            if (ispalin(part)) {
                partitions.push_back(part);
                getAllparts(s.substr(i + 1), partitions, ans);
                partitions.pop_back();
            }
        }
    }

    vector<vector<string>> partition(string s) {
        vector<vector<string>> ans;
        vector<string> partitions;
        // Fixed function name
        getAllparts(s, partitions, ans);
        return ans;
    }
};

