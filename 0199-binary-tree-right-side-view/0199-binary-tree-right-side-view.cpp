/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode() : val(0), left(nullptr), right(nullptr) {}
 *     TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
 *     TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}
 * };
 */
class Solution {
public:
    // DFS approach O(n) and space O(height)
    vector <int> ans ;

    void solve(TreeNode* root, int depth){
        if(root == NULL) return ;

        if(ans.size() == depth) ans.push_back(root->val) ;

        solve(root->right, depth+1) ;
        solve(root->left, depth+1) ;
    }

    vector<int> rightSideView(TreeNode* root){
        if(root == NULL) return {} ;

        ans.clear() ;
        solve(root, 0) ;

        return ans ;
    }

    // BFS approach O(nlogn) and space O(n)
    // vector<int> rightSideView(TreeNode* root) {
    //     if(root == NULL) return {} ;

    //     map <int, int> m ; // current depth and it's node value
    //     queue < pair<TreeNode*, int> > q ; // node and it's depth
    //     q.push({root,0}) ;

    //     while(q.size()){
    //         TreeNode* curr = q.front().first ;
    //         int depth = q.front().second ;
    //         q.pop() ;

    //         if(m.find(depth) == m.end()) m[depth] = curr->val ;

    //         if(curr->right) q.push({curr->right, depth + 1}) ;
    //         if(curr->left) q.push({curr->left, depth + 1}) ;
    //     }

    //     vector <int> ans ;
    //     for(auto it : m) ans.push_back(it.second) ;

    //     return ans ;
    // }
};