class Solution {
public:

    int total_hours_taken(vector<int>& piles, int h, int curr){
        long long hours = 0;
        for (int pile : piles) {
            hours += pile / curr;
            if (pile % curr != 0) hours++;
            if (hours > h) return false;
        }
        return hours <= h;
    }


    int minEatingSpeed(vector<int>& piles, int h) {
        int low = 1;
        int high = *max_element(piles.begin(), piles.end());
        int ans = high;

        while(low <= high){
            int mid = low + (high - low)/2;

            if(total_hours_taken(piles, h, mid)){
                ans = mid;
                high = mid -1;
            }else{
                low = mid +1;
            }

        }

        return ans;
    }
};