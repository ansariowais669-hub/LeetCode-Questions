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
    void preorder(string& s, TreeNode* root) {
        if(root == NULL) return ;

        s += to_string(root->val) + ',' ;

        preorder(s, root->left) ;
        preorder(s, root->right) ;
    }

    string serialize(TreeNode* root) {
        string s = "" ;
        preorder(s, root) ;

        return s ;
    }

    TreeNode* build(const string& s, int& idx, long long lower, long long upper) {
        if(idx >= s.size()) return NULL ;

        int start = idx ;
        while(idx < s.size() && s[idx] != ',') idx++ ;
        int val = stoi(s.substr(start, idx - start)) ;

        if(val <= lower || val >= upper){
            idx = start ; // as this value will be used else where
            return NULL ;
        }

        TreeNode* root = new TreeNode(val) ;
        idx++;

        root->left = build(s, idx, lower, val) ;
        root->right = build(s, idx, val, upper) ;

        return root;
    }

    TreeNode* deserialize(string data) {
        if(data.empty()) return NULL ;

        int idx = 0 ;
        return build(data, idx, LLONG_MIN, LLONG_MAX) ;
    }
};

// Your Codec object will be instantiated and called as such:
// Codec* ser = new Codec();
// Codec* deser = new Codec();
// string tree = ser->serialize(root);
// TreeNode* ans = deser->deserialize(tree);
// return ans;