class Solution {
public:

    // O(NlogN) ,O(N+K)
    vector<int> smallestRange(vector<vector<int>>& nums) {
        vector<pair<int,int>> arr ; // element, list from which it comes
        int k = nums.size() ;

        for(int i = 0; i < k; i++) {
            for(int x : nums[i])  arr.push_back({x, i}) ;
        }
        sort(arr.begin(), arr.end()) ;

        int n = arr.size() ;
        vector<int> freq(k, 0) ;
        int formed = 0 ; int left = 0 ;

        int bestL = arr[0].first ;
        int bestR = arr[n-1].first ;

        for(int right = 0; right < n; right++) {
            int id = arr[right].second ;

            if(freq[id] == 0) formed++ ; // element from unencountered list
            freq[id]++ ; // number of elements in our window from list i

            while(formed == k) { // we elements from every list
                int L = arr[left].first ; int R = arr[right].first ;

                if(R-L < bestR-bestL || (R-L == bestR-bestL && L < bestL)){
                    bestL = L ; bestR = R ;
                }

                // shrink the window from left toget smaller range
                int leftId = arr[left].second ;
                freq[leftId]-- ;
                if(freq[leftId] == 0) formed-- ;
                left++ ;
            }
        }

        return {bestL, bestR} ;
    }
};