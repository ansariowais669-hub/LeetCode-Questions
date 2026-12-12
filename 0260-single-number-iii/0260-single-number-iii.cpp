class Solution {
public:
    vector<int> singleNumber(vector<int>& nums) {
        int b1 = 0, b2 = 0 ;

        long long XOR = 0 ;
        for(int num : nums) XOR ^= num ;

        int rightmost = XOR & (XOR-1) ^ (XOR) ;

        for(int num : nums){
            if(num & rightmost) b1 ^= num ;
            else b2 ^= num ;
        }

        return {b1, b2} ;
    }
};