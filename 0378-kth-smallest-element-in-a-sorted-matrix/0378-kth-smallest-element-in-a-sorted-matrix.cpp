class Solution {
public:
    // Binary Search approach O(nlogD) - D = max_element - min_element
    int kthSmallest(vector<vector<int>>& matrix, int k){
        int n = matrix.size() ;
        int low = matrix[0][0] ; int high = matrix[n-1][n-1] ;

        while(low < high){
            int mid = low + (high-low)/2 ;

            int count = 0 ; // no of elements smaller than mid
            int row = 0 ; int col = n-1 ;

            while(row < n && col >= 0){
                if(matrix[row][col] <= mid){
                    count += col + 1 ;
                    row++ ;
                }else col-- ;
            }

            if(count < k) low = mid + 1 ;
            else high = mid ;
        }

        return low ;
    }

    // // Min-heap exploiting the sorted property - O(nlogn + klogn)
    // int kthSmallest(vector<vector<int>>& matrix, int k) {
    //     priority_queue <pair<int, pair<int, int>>, vector<pair<int, pair<int, int>>>, greater<pair<int, pair<int, int>>>> pq ; // element, row and column

    //     int n = matrix.size() ;
    //     for(int i=0 ; i<n ; i++) pq.push({matrix[i][0], {i, 0}}) ;

    //     // Every element in the starting row is smallest in that row, so first we access row wise elements in min-heap and get the Kth smallest in that way
    //     int ans = -1 ;
    //     while(k--){
    //         auto element = pq.top() ;
    //         pq.pop() ;

    //         int val = element.first ;
    //         int row = element.second.first ;
    //         int col = element.second.second ;

    //         ans = val ;
    //         if(col + 1 < n) pq.push({matrix[row][col+1], {row, col+1}}) ;
    //     }

    //     return ans ;
    // }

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