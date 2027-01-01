class Solution {
public:
    // // O(logN)
    // int arrangeCoins(int n){

    // }

    // Brute force -> O(N^1/2)
    int arrangeCoins(int n) {
        int i=1 ;
        int count = 0 ;

        while(true){
            if(i > n) return count ;

            n -= i ;
            count++ ; i++ ;
        }

        return count ;
    }
};