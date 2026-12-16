class Solution {
public:
    bool isPossible(vector<int>& nums, int k, int mid) {
        int students = 1, sum = 0;
        for (int num : nums) {
            if (sum + num > mid) {
                students++;
                sum = 0;
            }
            sum += num;
        }
        return students <= k;
    }

    int splitArray(vector<int>& nums, int k) {
        int lo = *max_element(nums.begin(), nums.end());
        int hi = accumulate(nums.begin(), nums.end(), 0);

        while (lo < hi) {
            int mid = lo + (hi - lo) / 2;
            if (isPossible(nums, k, mid))
                hi = mid;
            else
                lo = mid + 1;
        }
        return lo;
    }
};