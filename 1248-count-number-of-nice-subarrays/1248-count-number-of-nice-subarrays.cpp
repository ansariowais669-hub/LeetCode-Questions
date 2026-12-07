class Solution {
public:
    int numberofsubarrays(vector<int>& nums, int k){
        if(k < 0) return 0 ;

        int n = nums.size() ; int odds = 0 ;
        int subarrays = 0 ; int st = 0 ;

        for(int end=0 ; end<n ; end++){
            if(nums[end] % 2 == 1) odds++ ;

            while(odds > k){
                if(nums[st] % 2 == 1) odds-- ;
                st++ ;
            }

            subarrays += (end - st + 1) ; // number of subarrays with atmost k odd numbers
        }

        return subarrays ;
    }

    int numberOfSubarrays(vector<int>& nums, int k) {
        return (numberofsubarrays(nums, k) - numberofsubarrays(nums, k-1)) ;
    }
};