class Solution {
public:
    vector<vector<int>> kClosest(vector<vector<int>>& points, int k) {
        priority_queue <pair<int, vector<int>> > pq ; // distance and coordinates

        for(int i=0 ; i<points.size() ; i++){
            int distance = points[i][0]*points[i][0] + points[i][1]*points[i][1] ;

            if(pq.size() < k) pq.push({distance, points[i]}) ;
            else{ // pq size == k
                if(distance < pq.top().first){
                    pq.pop() ;
                    pq.push({distance, points[i]}) ;
                }
            }
        }

        vector <vector<int>> ans ;
        while(pq.size()){
            ans.push_back(pq.top().second) ;
            pq.pop() ;
        }

        return ans ;
    }
};