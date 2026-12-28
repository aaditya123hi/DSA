
class Solution {
private:
    void findletterCombinations(int i, vector<string>& ans,
                                string& ds, string& digits) {

        vector<string> mapping = {
            "", "", "abc", "def", "ghi",
            "jkl", "mno", "pqrs", "tuv", "wxyz"
        };

        // Base condition
        if (i == digits.size()) {
            ans.push_back(ds);
            return;
        }

        // Current digit ke letters
        string letters = mapping[digits[i] - '0'];

        for (int j = 0; j < letters.size(); j++) {

            // Add character
            ds.push_back(letters[j]);

            // Recursive call
            findletterCombinations(i + 1, ans, ds, digits);

            // Backtracking
            ds.pop_back();
        }
    }

public:
    vector<string> letterCombinations(string digits) {

        vector<string> ans;
        string ds = "";

        if (digits.empty()) return ans;

        findletterCombinations(0, ans, ds, digits);

        return ans;
    }
};
