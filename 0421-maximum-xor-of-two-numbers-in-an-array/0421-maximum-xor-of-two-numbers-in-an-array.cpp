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

                if(node->links[bit] == NULL) node->links[bit] = new Node() ;

                node = node->links[bit] ;
            }
        }
    };

    int findMaximumXOR(vector<int>& nums) {
        BinaryTrie trie ;
        for(int num : nums) trie.insert(num) ;
        int maximum = 0 ;

        for(int i=0 ; i<nums.size() ; i++){
            Node* node = trie.root ;
            int maxi = 0 ;

            for(int j=31 ; j>=0 ; j--){
                int bit = (nums[i] >> j) & 1 ;
                int opposite = 1 - bit ;

                if(node->links[opposite] != NULL){
                    maxi |= (1U << j) ;

                    node = node->links[opposite] ;
                }else{
                    node = node->links[bit] ;
                }
            }

            maximum = max(maxi, maximum) ;
        }

        return maximum ;
    }
};