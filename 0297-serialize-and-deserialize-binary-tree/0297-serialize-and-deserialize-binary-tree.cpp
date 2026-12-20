/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode(int x) : val(x), left(NULL), right(NULL) {}
 * };
 */


/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode(int x) : val(x), left(NULL), right(NULL) {}
 * };
 */



class Codec {
public:

    void preorder(TreeNode* root, string& s){
        if(root == NULL){
            s += "#," ;
            return ;
        }

        s += to_string(root->val) + ',' ;

        preorder(root->left, s) ;
        preorder(root->right, s) ;
    }

    // Serialize
    string serialize(TreeNode* root) {
        string s = "" ;
        preorder(root, s) ;

        return s ;
    }

    TreeNode* build(string& s, int& idx){
        if(s[idx] == '#'){
            idx += 2 ;
            return NULL ;
        }

        // Extracting current node value
        int start = idx ;
        while(s[idx] != ',') idx++ ;
        int val = stoi(s.substr(start, idx-start)) ;

        TreeNode* root = new TreeNode(val) ;
        idx++ ;

        root->left = build(s, idx) ;
        root->right = build(s, idx) ;

        return root ;
    }

    // Deserialize
    TreeNode* deserialize(string data) {
        if(data.empty()) return NULL ;
        int idx = 0 ;
        
        return build(data, idx) ;
    }
};

// Your Codec object will be instantiated and called as such:
// Codec ser, deser;
// TreeNode* ans = deser.deserialize(ser.serialize(root));