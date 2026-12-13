class Solution {
public:
    int numberOfSetBits(int n){
        int count = 0 ;
        while(n != 0){
            count++ ;
            n = n & (n-1) ;
        }
        return count ;
    }

    vector<int> countBits(int n) {
        vector <int> ans(n+1) ;
        ans[0] = 0 ;

        for(int i=1 ; i<=n ; i++) ans[i] = numberOfSetBits(i) ;

        return ans ;
    }
};