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
    TreeNode* inorderSucc(TreeNode* root){
        TreeNode* prev = NULL ;
        while(root != NULL){
            prev = root ;
            root = root->left ;
        }
        return prev ;
    }

    TreeNode* deleteNode(TreeNode* root, int key) {
        if(root == NULL) return NULL ;

        if(key < root->val) root->left = deleteNode(root->left, key) ;
        else if(key > root->val) root->right = deleteNode(root->right, key) ;
        else{
            if(root->left == NULL){
                TreeNode* temp = root->right ;
                delete(root) ;
                return temp ;
            }else if(root->right == NULL){
                TreeNode* temp = root->left ;
                delete(root) ;
                return temp ;
            }else{
                TreeNode* InorderSuccessor = inorderSucc(root->right) ;
                root->val = InorderSuccessor->val ;
                root->right = deleteNode(root->right, root->val) ;
            }
        }

        return root ;
    }
};