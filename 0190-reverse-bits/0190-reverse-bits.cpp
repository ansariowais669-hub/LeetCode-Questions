class Solution {
public:
    int reverseBits(int n) {
        int reverse = 0 ;

        for(int i=31 ; i>=0 ; i--){
            if(n & (1u<<i)) reverse += 1u << (31-i) ;
        }

        return reverse ;
    }
};