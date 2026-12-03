class Solution {
public:
    vector<int> canSeePersonsCount(vector<int>& heights) {
        int n = heights.size() ;
        vector <int> NG(n, 0) ; stack <int> s ;

        for(int i=n-1 ; i>=0 ; i--){
            while(!s.empty() && heights[s.top()] < heights[i]){
                NG[i]++ ; s.pop() ;
            }

            if(!s.empty()) NG[i]++ ;
            s.push(i) ;
        }

        return NG ;
    }
};