class Solution {
private:
    int BS(vector<int>& nums, int low, int high, int target) {
        if (low > high) return -1; 
        
        int mid = low + (high - low) / 2;
        
        if (nums[mid] == target) {
            return mid;
        }
        else if (target > nums[mid]) { 
            return BS(nums, mid + 1, high, target); 
        }
        
        return BS(nums, low, mid - 1, target); 
    }

public:
    int search(vector<int>& nums, int target) {
       
        int n = static_cast<int>(nums.size());
        return BS(nums, 0, n - 1, target);
    }
};
