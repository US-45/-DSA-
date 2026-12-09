
class Solution {
public:
    bool helper_is_posible(vector<int>& bloomDay, int m, int k, int curr_day) {
        int count = 0, can_make = 0;

        for (int i = 0; i < bloomDay.size(); i++) {
            if (curr_day >= bloomDay[i]) {
                count++;
            } else {
                can_make += count / k;
                count = 0;
            }
        }

        can_make += count / k;

        return can_make >= m;
    }

    int minDays(vector<int>& bloomDay, int m, int k) {

        if (bloomDay.size() < (long long)m * k)
            return -1;

        int ans = -1;

        int low = *min_element(bloomDay.begin(), bloomDay.end());
        int high = *max_element(bloomDay.begin(), bloomDay.end());

        while (low <= high) {

            int mid = low + (high - low) / 2;

            if (helper_is_posible(bloomDay, m, k, mid)) {
                ans = mid;
                high = mid - 1;
            } else {
                low = mid + 1;
            }
        }

        return ans;
    }
};
