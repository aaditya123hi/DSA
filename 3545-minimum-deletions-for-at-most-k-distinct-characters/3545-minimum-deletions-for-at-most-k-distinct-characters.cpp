class Solution {
public:
    int minDeletion(string s, int k) {
        vector<int> cnt(26, 0);
        for (char c : s) {
            cnt[c - 'a']++;
        }

        sort(cnt.begin(), cnt.end());

        int deletions = 0;
        for (int i = 0; i + k < 26; i++) {
            deletions += cnt[i];
        }
        return deletions;
    }
};
