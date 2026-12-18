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
    vector <vector<int>> ans ;
    void helper(TreeNode* root, int targetSum, int currSum, vector<int>& path){
        currSum += root->val ;
        path.push_back(root->val) ;

        if(root->left == NULL && root->right == NULL){
            if(currSum == targetSum) ans.push_back(path) ;
        }else{
            if(root->left) helper(root->left, targetSum, currSum, path) ;
            if(root->right) helper(root->right, targetSum, currSum, path) ;
        }

        currSum -= root->val ;
        path.pop_back() ;
        return ;
    }

    vector<vector<int>> pathSum(TreeNode* root, int targetSum) {
        if(root == NULL) return {} ;
        ans.clear() ;

        vector <int> path ; int currSum = 0 ;
        helper(root, targetSum, currSum, path) ;

        return ans ;
    }
};