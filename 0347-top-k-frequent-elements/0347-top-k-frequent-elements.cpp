class Solution {
public:
    // Bucket Sorting -> O(N)
    vector <int> topKFrequent(vector<int>& nums, int k){
        vector <vector<int>> buckets(nums.size()+1) ;
        unordered_map <int, int> m ;

        for(int val : nums) m[val]++ ;
        for(auto it : m) buckets[it.second].push_back(it.first) ;

        vector <int> ans ;
        for(int i=nums.size() ; i>=1 ; i--){
            for(int x : buckets[i]){
                ans.push_back(x) ;

                if(ans.size() == k) return ans ;
            }
        }

        return ans ;
    }

    // // Min Heap implementation -> O(N + UlogK) where U = no of distinct
    // vector<int> topKFrequent(vector<int>& nums, int k) {
    //     priority_queue <pair<int,int>, vector<pair<int,int>>, greater<pair<int,int>>> pq ;
    //     unordered_map <int, int> m ; // element, frequency

    //     for(int i=0 ; i<nums.size() ; i++) m[nums[i]]++ ;

    //     for(auto it : m){
    //         pq.push({it.second, it.first}) ;

    //         while(pq.size() > k) pq.pop() ;
    //     }

    //     vector <int> ans ;
    //     while(pq.size()){
    //         ans.push_back(pq.top().second) ;
    //         pq.pop() ;
    //     }

    //     return ans ;
    // }
};