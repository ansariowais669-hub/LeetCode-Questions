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
    int maxSum ;

    class info{
    public :
        int min, max, size, sumNode ;

        info(int mi, int ma, int s, int sum){
            min = mi ;
            max = ma ;
            size = s ;
            sumNode = sum ;
        }
    };

    info helper(TreeNode* root){
        if(root == NULL) return info(INT_MAX, INT_MIN, 0, 0) ;

        info left = helper(root->left) ;
        info right = helper(root->right) ;

        if(root->val > left.max && root->val < right.min){
            int currSum = left.sumNode+right.sumNode+root->val ;
            maxSum = max(currSum, maxSum) ;

            return info(min(root->val, left.min), max(root->val, right.max), left.size+right.size+1, currSum) ;
        }else return info(INT_MIN, INT_MAX, max(left.size, right.size), INT_MIN) ;
    }

    int maxSumBST(TreeNode* root) {
        if(root == NULL) return 0 ;
        
        maxSum = 0 ;
        info ans = helper(root) ;

        return maxSum ;
    }
};