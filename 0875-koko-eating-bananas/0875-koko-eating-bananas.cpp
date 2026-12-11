class Solution {
public:

    long long totalHours(vector<int>& piles, int speed) {
        long long hours = 0;

        for(int pile : piles) {
            hours += (pile + speed - 1) / speed;   // ceil(pile/speed)
        }

        return hours;
    }

    int minEatingSpeed(vector<int>& piles, int h) {

        int low = 1;
        int high = *max_element(piles.begin(), piles.end());

        while(low <= high) {

            int mid = low + (high - low) / 2;

            long long hours = totalHours(piles, mid);

            if(hours <= h) {
                high = mid - 1;      // try smaller speed
            }
            else {
                low = mid + 1;       // speed too slow
            }
        }

        return low;
    }
};