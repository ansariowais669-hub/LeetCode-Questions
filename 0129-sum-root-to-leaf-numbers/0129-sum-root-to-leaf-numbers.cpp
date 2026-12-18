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
    vector <int> paths ;

    void helper(TreeNode* root, string currPath){
        if(root == NULL) return ;

        if(root->left == NULL && root->right == NULL){
            char ch = (root->val + '0') ;
            string Path = currPath + ch ;
            
            int path = stoi(Path) ;
            paths.push_back(path) ;
            return ;
        }

        char ch = root->val + '0' ;
        helper(root->left, currPath+ch) ;
        helper(root->right, currPath+ch) ;
    }

    int sumNumbers(TreeNode* root) {
        paths.clear() ;
        helper(root, "") ;
        
        return accumulate(paths.begin(), paths.end(), 0) ;
    }
};