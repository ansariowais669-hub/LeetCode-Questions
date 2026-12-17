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
    map <int, map <int, multiset<int>> > m ; // column and corresponding TreeNode value

    void mappingTree(TreeNode* root, int row, int col){// O(nlogn)
        if(root == NULL) return ;

        m[col][row].insert(root->val) ;

        if(root->left) mappingTree(root->left, row+1, col-1) ;
        if(root->right) mappingTree(root->right, row+1, col+1) ;
    }

    vector<vector<int>> verticalTraversal(TreeNode* root) {
        if(root == NULL) return {} ;
        mappingTree(root, 0, 0) ;

        int columns = m.size() ;
        vector <vector<int>> ans(columns) ;

        int idx = 0 ;
        for(auto &it : m){
            for(auto &rowMap : it.second){
                for(auto val : rowMap.second) ans[idx].push_back(val) ;
            }
            idx++ ;
        }

        return ans ;
    }
};