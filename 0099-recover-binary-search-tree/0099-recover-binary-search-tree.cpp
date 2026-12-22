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
    TreeNode* prev = NULL ;
    TreeNode* first = NULL ;
    TreeNode* second = NULL ;

    void inOrder(TreeNode* root){
        if(root == NULL) return ;

        inOrder(root->left) ;

        // if two adjacent nodes are swapped then this condition is flagged once and we get the first and second nodes
        // For two non-adjacent nodes, this condition if flagged a second time and we get the second node as well
        if(prev != NULL && prev->val > root->val){
            if(first == NULL) first = prev ;
            second = root ;
        }
        prev = root ;

        inOrder(root->right) ;
    }

    void recoverTree(TreeNode* root) {
        inOrder(root) ;

        int temp = first->val ;
        first->val = second->val ;
        second->val = temp ;
    }
};