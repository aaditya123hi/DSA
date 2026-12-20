
class Solution {
public:
    long long sumContribution(vector<int>& nums, bool isMax) {
        int n = nums.size();

        vector<int> left(n), right(n);
        stack<int> st;

        // Previous boundary
        for (int i = 0; i < n; i++) {
            while (!st.empty() &&
                   (isMax ? nums[st.top()] <= nums[i]
                          : nums[st.top()] >= nums[i])) {
                st.pop();
            }

            left[i] = st.empty() ? -1 : st.top();
            st.push(i);
        }

        while (!st.empty()) st.pop();

        // Next boundary
        for (int i = n - 1; i >= 0; i--) {
            while (!st.empty() &&
                   (isMax ? nums[st.top()] < nums[i]
                          : nums[st.top()] > nums[i])) {
                st.pop();
            }

            right[i] = st.empty() ? n : st.top();
            st.push(i);
        }

        long long ans = 0;

        for (int i = 0; i < n; i++) {
            long long count =
                (long long)(i - left[i]) * (right[i] - i);

            ans += (long long)nums[i] * count;
        }

        return ans;
    }

    long long subArrayRanges(vector<int>& nums) {
        long long maximumSum = sumContribution(nums, true);
        long long minimumSum = sumContribution(nums, false);

        return maximumSum - minimumSum;
    }
};
