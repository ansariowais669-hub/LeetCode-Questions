class Solution {
public:
    // Brute force O(3N), SC->O(2N)
    // Optimized O(2N), SC->O(N)
    int candy(vector<int>& ratings) {
        int n = ratings.size() ;
        vector <int> left(n) ; 
        // vector <int> right(n) ;

        left[0] = 1 ;
        // right[n-1] = 1 ;

        for(int i=1 ; i<n ; i++){
            if(ratings[i] > ratings[i-1]) left[i] = left[i-1] + 1 ;
            else left[i] = 1 ;
        }

        int sum = max(left[n-1], 1) ;
        int curr = 1 , right = 1 ;
        for(int i=n-2 ; i>=0 ; i--){
            if(ratings[i] > ratings[i+1]){
                // right[i] = right[i+1] + 1 ;
                curr = right + 1 ;
                right = curr ;
            }
            else{
                // right[i] = 1 ;
                right = 1 ;
                curr = 1 ;
            }

            sum += max(left[i], curr) ;
        }

        return sum ;
    }
};