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
    // Best approach as space O(height)
    bool isMirror(TreeNode* p, TreeNode* q){
        if(p == NULL || q == NULL) return p == q ;

        bool leftTree = isMirror(p->left, q->right) ;
        bool rightTree = isMirror(p->right, q->left) ;

        return ((p->val == q->val) && leftTree && rightTree) ;
    }

    bool isSymmetric(TreeNode* root) {
        if(root == NULL) return true ;
        else if(root->left == NULL && root->right == NULL) return true ;

        return isMirror(root->left, root->right) ;
    }

    // Level Order traversal approach
    // bool isSymmetric(TreeNode* root) {
    //     if(root == NULL) return true ;
    //     else if(root->left == NULL && root->right == NULL) return true ;
        
    //     queue <TreeNode*> qLeft, qRight ;
    //     vector <int> lvl ;
    //     qLeft.push(root->left) ; qRight.push(root->right) ;

    //     while(qLeft.size() && qRight.size()){
    //         lvl.clear() ;
    //         int nodesLeft = qLeft.size() ;

    //         for(int i=0 ; i<nodesLeft ; i++){
    //             TreeNode* curr = qLeft.front() ;
    //             qLeft.pop() ;

    //             if(curr == NULL) lvl.push_back(-101) ;
    //             else lvl.push_back(curr->val) ;

    //             if(curr != NULL) qLeft.push(curr->left) ;
    //             if(curr != NULL) qLeft.push(curr->right) ;
    //         }

    //         int nodesRight = qRight.size() ;
    //         if(nodesLeft != nodesRight) return false ;

    //         for(int i=0 ; i<nodesRight ; i++){
    //             TreeNode* curr = qRight.front() ;
    //             qRight.pop() ;

    //             if(curr == NULL && lvl[i] != -101) return false ;
    //             else if(curr != NULL && lvl[i] != curr->val) return false ;

    //             if(curr != NULL) qRight.push(curr->right) ;
    //             if(curr != NULL) qRight.push(curr->left) ;
    //         }
    //     }

    //     if(qLeft.size() != 0 || qRight.size() != 0) return false ;
    //     return true ;
    // }
};