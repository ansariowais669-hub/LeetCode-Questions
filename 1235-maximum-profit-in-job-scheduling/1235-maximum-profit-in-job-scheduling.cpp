class Solution {
public:
    int jobScheduling(vector<int>& startTime, vector<int>& endTime, vector<int>& profit) {
        int n = profit.size() ;
        vector <tuple<int, int, int>> jobs(n) ;

        for(int i=0 ; i<n ; i++) jobs[i] = {endTime[i], startTime[i], profit[i]} ;
        sort(jobs.begin(), jobs.end()) ;

        vector <int> end(n) ;
        for(int i=0 ; i<n ; i++) end[i] = get<0>(jobs[i]) ;

        vector <int> dp(n+1) ;

        for(int i=1 ; i<=n ; i++){
            int s = get<1>(jobs[i-1]) ;
            int p = get<2>(jobs[i-1]) ;

            //no of jobs before job whose startTime is strictly greater than end[i]
            int j = upper_bound(end.begin(), end.begin()+i-1, s) - end.begin();

            // Choice 1: Skip current job -> dp[i - 1]
            // Choice 2: Take current job -> p + dp[j]
            dp[i] = max(dp[i-1], p + dp[j]) ;
        }

        return dp[n] ;
    }
};