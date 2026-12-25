class Solution {
public:
    void calculate(vector<int>& curr, vector<long long>& ans){
        long long total = 0 ;
        for(int val : curr) total += val ;

        long long leftSum = 0 ;
        for(int i=0 ; i<curr.size() ; i++){
            long long rightSum = total - leftSum - curr[i] ;

            ans[curr[i]] = (1LL*curr[i]*i - leftSum) + (rightSum - 1LL*curr[i]*(curr.size()-i-1)) ;

            leftSum += curr[i] ; 
        }

        return ;
    }

    // O(N) due to map
    vector<long long> getDistances(vector<int>& arr) {
        unordered_map <int, vector<int>> m ; // element, indexes
        vector <long long> ans(arr.size()) ;

        for(int i=0 ; i<arr.size() ; i++) m[arr[i]].push_back(i) ;

        for(auto it : m) calculate(it.second, ans) ;

        return ans ;
    }

    // // O(NlogN) due to PQ
    // vector<long long> getDistances(vector<int>& arr) {
    //     priority_queue <pair<int, int>, vector<pair<int, int>>, greater<pair<int, int>>> pq ; // element, index
    //     vector <long long> ans(arr.size()) ;

    //     for(int i=0 ; i<arr.size() ; i++) pq.push({arr[i], i}) ;

    //     while(pq.size()){
    //         vector <int> curr ;
    //         auto e = pq.top() ;
    //         pq.pop() ;

    //         curr.push_back(e.second) ;
    //         while(pq.size() && pq.top().first == e.first){
    //             curr.push_back(pq.top().second) ;
    //             pq.pop() ;
    //         }

    //         calculate(curr, ans) ;
    //     }

    //     return ans ;
    // }
};