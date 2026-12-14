class Solution {
public:

class Node{
public:
    Node* links[2] ;

    Node(){
        links[0] = NULL ;
        links[1] = NULL ;
    }
};

class BinaryTrie{
public:
    Node* root ;

    BinaryTrie(){
        root = new Node() ;
    }

    void insert(int num){
        Node* node = root ;

        for(int i=31 ; i>=0 ; i--){
            int bit = (num >> i) & 1 ;
            if(node->links[bit] == NULL){
                node->links[bit] = new Node() ;
            }
            node = node->links[bit] ;
        }
    }
};
    vector<int> maximizeXor(vector<int>& nums, vector<vector<int>>& queries) {
        vector <vector<int>> temp ;
        for(int i=0 ; i<queries.size() ; i++){
            temp.push_back({queries[i][0], queries[i][1], i}) ;
        }

        sort(temp.begin(), temp.end(), [](vector<int>& a, vector<int>& b){return a[1] < b[1] ;}) ;
        sort(nums.begin(), nums.end()) ;

        vector <int> ans(queries.size(), -1) ;
        int pointer = 0 ;
        BinaryTrie trie ;

        for(auto it : temp){
            int x = it[0] ;
            while(pointer < nums.size() && nums[pointer] <= it[1]){
                trie.insert(nums[pointer]) ;
                pointer++ ;
            }

            if(pointer == 0) continue ;

            Node* node = trie.root ;
            int maxi = 0 ;

            for(int i=31 ; i>=0 ; i--){
                int bit = (x >> i) & 1 ;
                int opposite = 1 - bit ;

                if(node->links[opposite] != NULL){
                    node = node->links[opposite] ;
                    maxi |= (1U << i) ;
                }else{
                    node = node->links[bit] ;
                }
            }

            ans[it[2]] = maxi ;
        }

        return ans ;
    }
};