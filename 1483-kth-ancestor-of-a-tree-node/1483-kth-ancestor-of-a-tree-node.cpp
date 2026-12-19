class TreeAncestor {
public:
    int n, LOG ;
    vector <vector<int>> up ;

    TreeAncestor(int n, vector<int>& parent) {
        this->n = n ;

        LOG = 1 ; // no of jumps -> columns
        while((1 << LOG) <= n) LOG++ ;

        up.resize(n ,vector<int>(LOG,-1)) ;
        for(int i=0 ; i<n ; i++) up[i][0] = parent[i] ;

        for(int j=1 ; j<LOG ; j++){
            for(int i=0 ; i<n ; i++){
                int mid = up[i][j-1] ;

                if(mid != -1) up[i][j] = up[mid][j-1] ;
            }
        }
    }

    int getKthAncestor(int node, int k) {
        for(int j=0 ; j<LOG ; j++){
            if(k & (1 << j)) node = up[node][j] ;
            if(node == -1) return -1 ;
        }

        return node ;
    }

    // // Brute-Force approach
    // int n ; vector <int> parent ;
    // vector <vector<int>> distances ;

    // TreeAncestor(int n, vector<int>& parent) {
    //     distances.clear() ;
    //     this->parent = parent ;
    //     this->n = n ;

    //     for(int i=0 ; i<n ; i++){
    //         int node = parent[i] ;
    //         distances.push_back({}) ;

    //         while(node != -1){
    //             distances[i].push_back(node) ;
    //             node = parent[node] ;
    //         }
    //     }
    // }
    
    // int getKthAncestor(int node, int k) {
    //     if(k-1 >= distances[node].size()) return -1;
    //     return distances[node][k-1] ;
    // }
};

/**
 * Your TreeAncestor object will be instantiated and called as such:
 * TreeAncestor* obj = new TreeAncestor(n, parent);
 * int param_1 = obj->getKthAncestor(node,k);
 */