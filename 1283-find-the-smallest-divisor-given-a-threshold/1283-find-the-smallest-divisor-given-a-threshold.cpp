class Solution {
public:
    int smallestDivisor(vector<int>& nums, int threshold) {
        int lo = 1, hi = *max_element(nums.begin(), nums.end());
        int ans = hi;

        while (lo <= hi) {
            int mid = lo + (hi - lo) / 2;

            // sum calculate karo
            int sum = 0;
            for (int x : nums)
                sum += (x + mid - 1) / mid;  // ceil(x / mid)

            if (sum <= threshold) {
                ans = mid;    // valid hai, chota dhundo
                hi = mid - 1;
            } else {
                lo = mid + 1; // sum zyada hai, divisor badhao
            }
        }

        return ans;
    }
};