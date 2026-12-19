class Solution {
public:
    // internet approach
    int dfs(int node, int par, vector<vector<int>>& adj,
            vector<bool>& hasApple) {

        int totalTime = 0;

        for (int child : adj[node]) {
            if (child == par) continue;

            int childTime = dfs(child, node, adj, hasApple);

            if (childTime > 0 || hasApple[child]) {
                totalTime += childTime + 2; // if the child of a node has apple then add 2 steps for node to apple
            }
        }

        return totalTime; // return time required to cover apples in this node
    }

    int minTime(int n, vector<vector<int>>& edges,
                vector<bool>& hasApple) {

        vector<vector<int>> adj(n);

        for (auto& e : edges) {
            adj[e[0]].push_back(e[1]);
            adj[e[1]].push_back(e[0]);
        }

        return dfs(0, -1, adj, hasApple);
    }

    // // My approach
    // unordered_map <int, int> parent ;
    // // We maintain an adjacency list because undirected tree
    // void markParent(vector<vector<int>>& adj, int node, int par){
    //     parent[node] = par ; // for the current node we save it's parent

    //     for(int child : adj[node]){ // cover every connected nodes with node
    //         if(child != par){ // so that we don't go back to par once again
    //             markParent(adj, child, node) ; // node becomes the parent here
    //         }
    //     }
    //     return ;
    // }

    // int minTime(int n, vector<vector<int>>& edges, vector<bool>& hasApple) {
    //     vector <vector<int>> adj(n) ;
    //     for(auto& e : edges){
    //         adj[e[0]].push_back(e[1]) ;
    //         adj[e[1]].push_back(e[0]) ;
    //     }

    //     parent.clear() ;
    //     markParent(adj, 0, -1) ; // marking 0's parent as -1

    //     unordered_set <int> coveredParent ;
    //     int minSteps = 0  ;
        
    //     for(int i=n-1 ; i>=0 ; i--){
    //         if(hasApple[i]){
    //             int steps = 0 ;
    //             int node = i ;

    //             while(node != 0 && coveredParent.find(node) == coveredParent.end()){
    //                 coveredParent.insert(node) ;
    //                 node = parent[node] ;
    //                 steps += 2 ;
    //             }

    //             minSteps += steps ;
    //         }
    //     }

    //     return minSteps ;
    // }
};