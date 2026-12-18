/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode(int x) : val(x), left(NULL), right(NULL) {}
 * };
 */

class Solution {
public:
    // BFS approch - from target, cover all two subtrees of target and it's parent level-wise, break at level == k
    void markParent(TreeNode* root, unordered_map<TreeNode*, TreeNode*>& parent){
        queue <TreeNode*> q ;
        q.push(root) ;

        while(q.size()){
            TreeNode* curr = q.front() ;
            q.pop() ;

            if(curr->left){
                parent[curr->left] = curr ;
                q.push(curr->left) ;
            }

            if(curr->right){
                parent[curr->right] = curr ;
                q.push(curr->right) ;
            }
        }
        return ;
    }

    vector<int> distanceK(TreeNode* root, TreeNode* target, int k) {
        if(root == NULL) return {} ;

        unordered_map <TreeNode*, TreeNode*> parent ;
        markParent(root, parent) ;

        unordered_map <TreeNode*, bool> visited ;
        visited[target] = true ;

        queue <TreeNode*> q ;
        q.push(target) ;

        int level = 0 ;
        while(q.size()){
            if(level == k) break ;
            int size = q.size() ;

            for(int i=0 ; i<size ; i++){
                TreeNode* curr = q.front() ;
                q.pop() ;

                if(curr->left && !visited[curr->left]){
                    q.push(curr->left) ;
                    visited[curr->left] = true ;
                }

                if(curr->right && !visited[curr->right]){
                    q.push(curr->right) ;
                    visited[curr->right] = true ;
                }

                if(parent.find(curr) != parent.end() && !visited[parent[curr]]){
                    q.push(parent[curr]) ;
                    visited[parent[curr]] = true ;
                }
            }
            level++ ;
        }

        vector <int> ans ;
        while(!q.empty()){
            ans.push_back(q.front()->val) ;
            q.pop() ;
        }

        return ans ;
    }
    

    // // DFS approach - best
    // vector<int> ans;

    // void findDown(TreeNode* root, int k) {
    //     if(root == NULL || k < 0) return ;

    //     if(k == 0) {
    //         ans.push_back(root->val) ;
    //         return ;
    //     }

    //     findDown(root->left, k - 1) ;
    //     findDown(root->right, k - 1) ;
    // }

    // // Returns distance from root to target.
    // // Returns -1 if target is not present.
    // int findNodes(TreeNode* root, TreeNode* target, int k) {
    //     if(root == NULL) return -1 ;

    //     if(root == target) {
    //         findDown(root, k) ;
    //         return 0;
    //     }

    //     int leftDist = findNodes(root->left, target, k) ;
    //     if(leftDist != -1) { // found nodes in left subtree
    //         int dist = leftDist + 1 ; // distance covered from target

    //         if(dist == k) { // terminate here as going up means distance covered > k
    //             ans.push_back(root->val);
    //         }
    //         else { // explore the right subtree
    //             findDown(root->right, k - dist - 1);
    //         }

    //         return dist;
    //     }

    //     int rightDist = findNodes(root->right, target, k);
    //     if(rightDist != -1) {
    //         int dist = rightDist + 1;

    //         if(dist == k) {
    //             ans.push_back(root->val);
    //         }
    //         else {
    //             findDown(root->left, k - dist - 1);
    //         }

    //         return dist;
    //     }

    //     return -1;
    // }

    // vector<int> distanceK(TreeNode* root, TreeNode* target, int k) {
    //     ans.clear();
    //     findNodes(root, target, k);
    //     return ans;
    // }
};
