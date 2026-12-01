class Solution {
public:
    bool find132pattern(vector<int>& nums) {
        int middle = INT_MIN ;
        stack <int> s ;

        for(int i=nums.size()-1 ; i>=0 ; i--){
            if(nums[i] < middle) return true ;

            while(!s.empty() && s.top() < nums[i]){
                middle = s.top() ;
                s.pop() ;
            }
            s.push(nums[i]) ;
        }

        return false ;
    }
};