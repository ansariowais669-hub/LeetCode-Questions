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
    int helper(TreeNode* root, int currNum){
        if(root == NULL) return 0 ;

        currNum = currNum * 10 + root->val ;

        if(root->left == NULL && root->right == NULL) return currNum ;

        return helper(root->left, currNum) + helper(root->right, currNum) ;
    }

    int sumNumbers(TreeNode* root) {
        return helper(root, 0) ;
    }
};