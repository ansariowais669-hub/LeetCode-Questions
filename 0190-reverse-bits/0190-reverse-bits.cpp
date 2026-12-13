class Solution {
public:
    // Internet solution
    int reverseBits(int n) {
        uint32_t ans = 0 ;
        uint32_t num = n ;

        for(int i=0 ; i<=31 ; i++){
            ans = (ans << 1) | (num & 1) ; // Get the current last bit and set it to ans and then move answer left by to make space
            num = num >> 1 ;
        }

        return ans ;
    }

    // My solution
    // int reverseBits(int n) {
    //     int reverse = 0 ;

    //     for(int i=31 ; i>=0 ; i--){
    //         if(n & (1u<<i)) reverse += 1u << (31-i) ;
    //     }

    //     return reverse ;
    // }
};