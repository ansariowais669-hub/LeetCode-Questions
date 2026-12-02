class LRUCache {
public:

    class Node{
    public:
        int key , val ;
        Node* next ;
        Node* prev ;

        Node(int k , int v){
            key = k ;
            val = v ;
            prev = next = NULL ;
        }
    };

    Node* head = new Node(-1,-1) ;
    Node* tail = new Node(-1,-1) ;

    unordered_map <int,Node*> m ;
    int limit ;

    void addNode(Node* newNode){ // O(1)
        Node* oldNext = head->next ;

        head->next = newNode ;
        oldNext->prev = newNode ;

        newNode->next = oldNext ;
        newNode->prev = head ;
    }

    void detachNode(Node* oldNode) {// only detach don't delete
        Node* oldPrev = oldNode->prev;
        Node* oldNext = oldNode->next;

        oldPrev->next = oldNext;
        oldNext->prev = oldPrev;
    }

    void deleteNode(Node* oldNode){
        detachNode(oldNode) ;
        delete oldNode ;
    }

    LRUCache(int capacity) { //O(1)
          limit = capacity ;
          head->next = tail ;
          tail->prev = head ;
    }
    
    int get(int key) {
        if(m.find(key) == m.end()) return -1 ;

        Node* ansNode = m[key] ;
        int ans = ansNode->val ;

        m.erase(key) ;
        detachNode(ansNode) ;

        addNode(ansNode) ;
        m[key] = ansNode ;

        return ans ;
    }
    
    void put(int key, int value) { // O(1)
        if(m.find(key) != m.end()){
            Node* oldNode = m[key] ;
            deleteNode(oldNode) ;
            m.erase(key) ;
        }

        if(m.size() == limit) {
            m.erase(tail->prev->key) ;
            deleteNode(tail->prev) ;
        }

        Node* newNode = new Node(key,value) ;
        addNode(newNode) ;
        m[key] = newNode ;
    }
};