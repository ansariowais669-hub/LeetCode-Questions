class Solution {
public:
    struct PairHash{
        size_t operator() (const pair<int, int>& p) const{
            return hash<int>()(p.first) ^ (hash<int>()(p.second) << 1) ;
        }
    };

    vector<vector<int>> kSmallestPairs(vector<int>& nums1, vector<int>& nums2, int k) {
        priority_queue < pair<int, pair<int, int>>, vector<pair<int, pair<int, int>>>, greater<pair<int, pair<int, int>>> > pq ; // minSum and it's coordinates
        vector <vector<int>> ans ;
        unordered_set < pair<int, int>, PairHash > visited ;
        
        pq.push({nums1[0]+nums2[0], {0,0}}) ;
        visited.insert({0,0}) ;

        while(ans.size() < k && pq.size()){
            auto val = pq.top() ;
            pq.pop() ;

            int i = val.second.first ;
            int j = val.second.second ;

            ans.push_back({nums1[i], nums2[j]}) ;

            if(i+1 < nums1.size() && visited.find({i+1, j}) == visited.end()){
                pq.push({nums1[i+1]+nums2[j], {i+1,j}}) ;
                visited.insert({i+1,j}) ;
            }

            if(j+1 < nums2.size() && visited.find({i, j+1}) == visited.end()){
                pq.push({nums1[i]+nums2[j+1], {i,j+1}}) ;
                visited.insert({i,j+1}) ;
            }
        }

        return ans ;
    }
};