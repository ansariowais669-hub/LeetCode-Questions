class Solution {
public:
    // DP approach
    vector<int> countBits(int n) {
        vector <int> dp(n+1, 0) ;

        for(int i=1 ; i<=n ; i++){
            dp[i] = dp[i & (i-1)] + 1 ;
            // Since i & i-1 gives the number which has 1 less set bit from i
        }

        return dp ;
    }

    // Basic approach
    // int numberOfSetBits(int n){
    //     int count = 0 ;
    //     while(n != 0){
    //         count++ ;
    //         n = n & (n-1) ;
    //     }
    //     return count ;
    // }

    // vector<int> countBits(int n) {
    //     vector <int> ans(n+1) ;
    //     ans[0] = 0 ;

    //     for(int i=1 ; i<=n ; i++) ans[i] = numberOfSetBits(i) ;

    //     return ans ;
    // }
};