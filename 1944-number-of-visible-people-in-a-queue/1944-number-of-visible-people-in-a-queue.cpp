class Solution {
public:
    vector<int> canSeePersonsCount(vector<int>& heights) {
        int n = heights.size() ;
        vector <int> NG(n, 0) ; stack <int> s ;

        for(int i=n-1 ; i>=0 ; i--){
            while(!s.empty() && heights[s.top()] < heights[i]){
                NG[i]++ ; s.pop() ; // all shorter people who are visible to i are popped and counted
            }

            if(!s.empty()) NG[i]++ ; // because if we have an element remaining in stack it means that it is greater than heights[i] and therefore visible to i.
            s.push(i) ;
        }

        return NG ;
    }
};