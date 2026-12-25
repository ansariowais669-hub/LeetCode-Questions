class Solution {
public:

    // Min Heap implementation -> O(N + UlogK) where U = no of distinct
    vector<int> topKFrequent(vector<int>& nums, int k) {
        priority_queue <pair<int,int>, vector<pair<int,int>>, greater<pair<int,int>>> pq ;
        unordered_map <int, int> m ; // element, frequency

        for(int i=0 ; i<nums.size() ; i++) m[nums[i]]++ ;

        for(auto it : m){
            pq.push({it.second, it.first}) ;

            while(pq.size() > k) pq.pop() ;
        }

        vector <int> ans ;
        while(pq.size()){
            ans.push_back(pq.top().second) ;
            pq.pop() ;
        }

        return ans ;
    }
};