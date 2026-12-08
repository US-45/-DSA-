
class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        long long total_sum = 0, prefix_sum = 0;
        int n = nums.size();
        
        for (int i = 0; i < n; i++) {
            total_sum += nums[i];
        }

        long long min_diff = LLONG_MAX;
        int ans = 0;

        for (int i = 0; i < n; i++) {
            prefix_sum += nums[i];

            long long postfix_sum = total_sum - prefix_sum;

            long long prefix_avg = prefix_sum / (i + 1);

            long long postfix_avg = (i == n - 1) 
                                    ? 0 
                                    : postfix_sum / (n - i - 1);

            long long diff = abs(prefix_avg - postfix_avg);

            if (diff < min_diff) {
                min_diff = diff;
                ans = i;
            }
        }

        return ans;
    }
};
