class Solution {
public:
    int atMost(vector<int>& nums, int goal) {
        if(goal < 0) return 0 ;

        int n = nums.size() ;
        long long ans = 0 ;

        int left = 0 ; int sum = 0 ;

        for (int right = 0; right < n; right++) {
            sum += nums[right] ;

            while (sum > goal) {
                sum -= nums[left] ;
                left++ ;
            }

            ans += right - left + 1 ; // Number of subarrays with sum atmost 'goal'
        }

        return ans ;
    }

    int numSubarraysWithSum(vector<int>& nums, int goal) {
        return atMost(nums, goal) - atMost(nums, goal - 1) ;
        // Number of subarrays with sum atmost 'goal' - number of subarrays with sum atmost 'goal-1'.
    }
};