class Solution {
public:
    // O(1)
    int arrangeCoins(int n){
        return (int)(sqrt(8.0 * n + 1) - 1) / 2 ;
    }

    // // O(logN)
    // int arrangeCoins(int n){
    //     int low = 1 , high = n ;
    //     int ans = 0 ;

    //     while(low <= high){
    //         long long mid = low + (high-low)/2 ;
    //         long long coinsNeeded = mid * (mid+1) / 2 ;

    //         if(coinsNeeded <= n){
    //             ans = mid ;
    //             low = mid + 1 ;
    //         }
    //         else high = mid - 1 ;
    //     }

    //     return ans ;
    // }

    // // Brute force -> O(N^1/2)
    // int arrangeCoins(int n) {
    //     int i=1 ;
    //     int count = 0 ;

    //     while(true){
    //         if(i > n) return count ;

    //         n -= i ;
    //         count++ ; i++ ;
    //     }

    //     return count ;
    // }
};