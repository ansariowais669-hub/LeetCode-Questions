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
    stack <int> post ;

    void postorderStack(TreeNode* root){
        if(root == NULL) return ;

        post.push(root->val) ;
        postorderStack(root->right) ;
        postorderStack(root->left) ;
    }

    vector<int> postorderTraversal(TreeNode* root) {
        if(root == NULL) return {} ;

        while(!post.empty()) post.pop() ;
        postorderStack(root) ;

        vector <int> ans ;
        while(!post.empty()){
            ans.push_back(post.top()) ;
            post.pop() ;
        }

        return ans ;
    }

    // Recursive approach
    // vector <int> ans ;

    // void postorder(TreeNode* root){
    //     if(root == NULL) return ;

    //     postorder(root->left) ;
    //     postorder(root->right) ;
    //     ans.push_back(root->val) ;
    // }

    // vector<int> postorderTraversal(TreeNode* root) {
    //     if(root == NULL) return {} ;
        
    //     postorder(root) ;
    //     return ans ;
    // }
};