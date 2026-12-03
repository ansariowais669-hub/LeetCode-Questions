class Solution {
public:
    int maxHistogramArea(vector<int> histo, int &maxArea){
        stack <int> s ;
        vector <int> NSE(histo.size()) ; vector <int> PSE(histo.size()) ;

        for(int i=histo.size()-1 ; i>=0 ; i--){
            while(!s.empty() && histo[s.top()] >= histo[i]) s.pop() ;

            NSE[i] = (s.empty() ? histo.size() : s.top()) ;
            s.push(i) ;
        }

        while(!s.empty()) s.pop() ;

        for(int i=0 ; i<histo.size() ; i++){
            while(!s.empty() && histo[s.top()] >= histo[i]) s.pop() ;

            PSE[i] = (s.empty() ? -1 : s.top()) ;
            s.push(i) ;
        }

        int Area = 0 ;
        for(int i=0 ; i<histo.size() ; i++){
            int width = NSE[i] - PSE[i] - 1 ;
            Area = max(Area, histo[i] * width) ;
        }

        maxArea = max(maxArea, Area) ;
        return maxArea ;
    }

    int maximalRectangle(vector<vector<char>>& matrix) {
        vector <int> histo(matrix[0].size(), 0) ;
        int maxArea = 0 ;

        for(int i=0 ; i<matrix.size() ; i++){
            for(int j=0 ; j<matrix[i].size() ; j++){
                if(matrix[i][j] == '1') histo[j] += 1 ;
                else histo[j] = 0 ;
            }
            maxArea = maxHistogramArea(histo, maxArea) ;
        }

        return maxArea ;
    }
};