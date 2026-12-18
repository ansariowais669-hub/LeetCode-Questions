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
    unordered_map <string, int> freq ; // map storing a particular sequence and it's frequency
    vector <TreeNode*> ans ;

    string helper(TreeNode* root){
        if(root == NULL) return "#" ;

        string left = helper(root->left) ;
        string right = helper(root->right) ;

        string curr = to_string(root->val) + ',' + left + ',' + right ;
        freq[curr]++ ;

        if(freq[curr] == 2) ans.push_back(root) ;
        // only for ==2 beacse we don't wanna repetatively add duplicates

        return curr ;
    }

    vector<TreeNode*> findDuplicateSubtrees(TreeNode* root) {
        freq.clear() ; ans.clear() ;
        helper(root) ;

        return ans ;
    }
};