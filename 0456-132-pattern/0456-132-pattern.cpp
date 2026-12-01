class Solution {
public:
    bool find132pattern(vector<int>& nums) {
        int middle = INT_MIN ; // middle represents viable 2 from 132
        stack <int> s ;

        for(int i=nums.size()-1 ; i>=0 ; i--){
            if(nums[i] < middle) return true ; // nums[i] represents 1 from 132

            while(!s.empty() && s.top() < nums[i]){ // s.top() is the 3 from 132. In this condition if we encounter an element greater than s.top() means it is a viable 3 and therefore we push it to stack take s.top() as 2 because it was the last greatest from right
                middle = s.top() ;
                s.pop() ;
            }
            s.push(nums[i]) ;
        }

        return false ;
    }
};