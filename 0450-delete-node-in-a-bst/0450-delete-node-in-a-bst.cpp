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
    // Iterative approach
    TreeNode* deleteNode(TreeNode* root, int key) {
        if(root == NULL) return NULL ;

        TreeNode* curr = root ;
        TreeNode* parent = NULL ;

        while(curr != NULL && curr->val != key){
            parent = curr ;

            if(key < curr->val) curr = curr->left ;
            else if(key > curr->val) curr = curr->right ;
        }

        // Node not found
        if(curr == NULL) return root ;
        else{ // Node found
            if(curr->right != NULL && curr->left != NULL){
                TreeNode* succ = curr->right ;
                TreeNode* succParent = curr ;
                
                while(succ->left != NULL){
                    succParent = succ ;
                    succ = succ->left ;
                }

                curr->val = succ->val ;
                
                // now delete the succ node
                if(succParent->left == succ) succParent->left = succ->right ;
                else succParent->right = succ->right ;

                delete succ ;
            }else{
                TreeNode* child = (curr->left != NULL) ? curr->left : curr->right ;

                // deleting root node
                if(parent == NULL){
                    delete curr ;
                    return child ;
                }

                if(parent->left == curr) parent->left = child ;
                else parent->right = child ;
                delete curr ;
            }

            return root ;
        }
    }

    //// Recursive approach
    // TreeNode* inorderSucc(TreeNode* root){
    //     TreeNode* prev = NULL ;
    //     while(root != NULL){
    //         prev = root ;
    //         root = root->left ;
    //     }
    //     return prev ;
    // }

    // TreeNode* deleteNode(TreeNode* root, int key) {
    //     if(root == NULL) return NULL ;

    //     if(key < root->val) root->left = deleteNode(root->left, key) ;
    //     else if(key > root->val) root->right = deleteNode(root->right, key) ;
    //     else{
    //         if(root->left == NULL){
    //             TreeNode* temp = root->right ;
    //             delete(root) ;
    //             return temp ;
    //         }else if(root->right == NULL){
    //             TreeNode* temp = root->left ;
    //             delete(root) ;
    //             return temp ;
    //         }else{
    //             TreeNode* InorderSuccessor = inorderSucc(root->right) ;
    //             root->val = InorderSuccessor->val ;
    //             root->right = deleteNode(root->right, root->val) ;
    //         }
    //     }

    //     return root ;
    // }
};