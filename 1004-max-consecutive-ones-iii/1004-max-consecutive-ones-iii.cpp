class Solution {
public:
    int longestOnes(vector<int>& nums, int k) {
        queue <int> zeroes ;
        int maxLength = 0 ;
        
        int st = 0 ;
        for(int end = 0 ; end<nums.size() ; end++){
            if(nums[end] == 0){
                if(k == 0) st = end + 1 ;
                else{
                    if(zeroes.size() == k){
                        st = zeroes.front() + 1 ;
                        zeroes.pop() ;
                    }
                    zeroes.push(end) ;
                }
            }
            int length = end - st + 1 ;
            maxLength = max(maxLength, length) ;
        }

        return maxLength ;
    }
};