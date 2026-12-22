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
    void preorder(string& s, TreeNode* root){
        if(root == NULL){
            s += "#," ;
            return ;
        }
        
        s += to_string(root->val) + ',' ;
        preorder(s, root->left) ;
        preorder(s, root->right) ;
    }

    // Encodes a tree to a single string.
    string serialize(TreeNode* root) {
        string s = "" ;
        preorder(s, root) ;

        return s ;
    }

    TreeNode* build(string s, int& idx){
        if(s[idx] == '#'){
            idx += 2 ;
            return NULL ;
        }

        int start = idx ;
        while(s[idx] != ',') idx++ ;

        int val = stoi(s.substr(start, idx-start)) ;
        idx++ ;

        TreeNode* root = new TreeNode(val) ;
        root->left = build(s, idx) ;
        root->right = build(s, idx) ;

        return root ;
    }

    // Decodes your encoded data to tree.
    TreeNode* deserialize(string data) {
        if(data.size() == 0) return NULL ;
        int idx = 0 ;

        return build(data, idx) ;
    }
};

// Your Codec object will be instantiated and called as such:
// Codec* ser = new Codec();
// Codec* deser = new Codec();
// string tree = ser->serialize(root);
// TreeNode* ans = deser->deserialize(tree);
// return ans;