class Solution {
public:
    string removeOuterParentheses(string s) {
        string ans;
        int depth = 0;

        for (char c : s) {
            if (c == '(') {
                if (++depth > 1) {
                    ans.push_back(c);
                }
            } else {
                if (--depth > 0) {
                    ans.push_back(c);
                }
            }
        }
        return ans;
    }
};