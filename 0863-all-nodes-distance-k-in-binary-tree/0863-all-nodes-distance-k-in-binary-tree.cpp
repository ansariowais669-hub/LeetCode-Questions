/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode(int x) : val(x), left(NULL), right(NULL) {}
 * };
 */

class Solution {
public:
    vector<int> ans;

    void findDown(TreeNode* root, int k) {
        if(root == NULL || k < 0) return ;

        if(k == 0) {
            ans.push_back(root->val) ;
            return ;
        }

        findDown(root->left, k - 1) ;
        findDown(root->right, k - 1) ;
    }

    // Returns distance from root to target.
    // Returns -1 if target is not present.
    int findNodes(TreeNode* root, TreeNode* target, int k) {
        if(root == NULL) return -1 ;

        if(root == target) {
            findDown(root, k) ;
            return 0;
        }

        int leftDist = findNodes(root->left, target, k) ;
        if(leftDist != -1) { // found nodes in left subtree
            int dist = leftDist + 1 ; // distance covered from target

            if(dist == k) { // terminate here as going up means distance covered > k
                ans.push_back(root->val);
            }
            else { // explore the right subtree
                findDown(root->right, k - dist - 1);
            }

            return dist;
        }

        int rightDist = findNodes(root->right, target, k);
        if(rightDist != -1) {
            int dist = rightDist + 1;

            if(dist == k) {
                ans.push_back(root->val);
            }
            else {
                findDown(root->left, k - dist - 1);
            }

            return dist;
        }

        return -1;
    }

    vector<int> distanceK(TreeNode* root, TreeNode* target, int k) {
        ans.clear();
        findNodes(root, target, k);
        return ans;
    }
};
