class Solution {
public:
    int atMostKDistinct(vector<int>& nums, int k){
        if(k < 0) return 0 ; // not k <= 0 because for k=0 we return even elements subarrays

        unordered_map <int, int> m ;
        int n = nums.size() ; int distinct = 0 ;
        int ans = 0 ; int left = 0 ;

        for(int right=0 ; right<n ; right++){
            if(m[nums[right]] == 0) distinct++ ;
            m[nums[right]]++ ;

            while(distinct > k){
                m[nums[left]]-- ;

                if(m[nums[left]] == 0) distinct-- ;
                left++ ;
            }

            ans += (right - left + 1) ; // atmost K distinct integers
        }

        return ans ;
    }

    int subarraysWithKDistinct(vector<int>& nums, int k) {
        return (atMostKDistinct(nums, k) - atMostKDistinct(nums, k-1)) ;
    }
};