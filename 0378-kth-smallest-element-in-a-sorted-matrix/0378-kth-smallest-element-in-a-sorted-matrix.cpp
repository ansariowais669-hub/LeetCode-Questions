class Solution {
public:
    // Min-heap exploiting the sorted roperty
    int kthSmallest(vector<vector<int>>& matrix, int k) {
        priority_queue <pair<int, pair<int, int>>, vector<pair<int, pair<int, int>>>, greater<pair<int, pair<int, int>>>> pq ; // element, row and column

        int n = matrix.size() ;
        for(int i=0 ; i<n ; i++) pq.push({matrix[i][0], {i, 0}}) ;

        // Every element in the starting row is smallest in that row, so first we access row wise elements in min-heap and get the Kth smallest in that way
        int ans = -1 ;
        while(k--){
            auto element = pq.top() ;
            pq.pop() ;

            int val = element.first ;
            int row = element.second.first ;
            int col = element.second.second ;

            ans = val ;
            if(col + 1 < n) pq.push({matrix[row][col+1], {row, col+1}}) ;
        }

        return ans ;
    }

    //// 1st Optimization - O(nlogk)
    // int kthSmallest(vector<vector<int>>& matrix, int k) {
    //     priority_queue <int> pq ;

    //     int n = matrix.size() ;
    //     for(int i=0 ; i<n ; i++){
    //         for(int j=0 ; j<n ; j++){
    //             if(pq.size() < k) pq.push(matrix[i][j]) ;
    //             else if(matrix[i][j] < pq.top()){
    //                 pq.push(matrix[i][j]) ;
    //                 pq.pop() ;
    //             }
    //         }
    //     }

    //     return pq.top() ;
    // }
};