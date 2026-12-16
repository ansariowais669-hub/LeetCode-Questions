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

    vector<int> postorderTraversal(TreeNode* root) {
        if(root == NULL) return {} ;

        vector <int> ans ;
        stack <TreeNode*> st ;
        TreeNode* lastVisited = NULL ;
        TreeNode* curr = root ; 

        while(curr != NULL || !st.empty()){
            if(curr != NULL){
                st.push(curr) ;
                curr = curr->left ;
            }else{
                TreeNode* temp = st.top() ;

                if(temp->right != NULL && lastVisited != temp->right){
                    curr = temp->right ;
                }else{
                    ans.push_back(temp->val) ;
                    lastVisited = temp ;
                    st.pop() ;
                }
            }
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