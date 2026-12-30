class Solution {
public:
    int eraseOverlapIntervals(vector<vector<int>>& intervals) {
        vector <pair<int, int>> interval ; // end, start
        for(auto val : intervals) interval.push_back({val[1], val[0]}) ;

        sort(interval.begin(), interval.end()) ;
        int count = 0 ;

        int lastEnd = INT_MIN ;
        for(const auto& val : interval){
            if(val.second >= lastEnd){
                lastEnd = val.first ;
            }
            else count++ ;
        }

        return count ;
    }
};