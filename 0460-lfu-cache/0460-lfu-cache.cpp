class LFUCache {
public:
    class Node {
    public:
        int key , val ;
        Node* prev ; Node* next ;

        Node(int k, int v){
            key = k ;
            val = v ;
            prev = next = NULL ;
        }
    };

    Node* head = new Node(-1,-1) ;
    Node* tail = new Node(-1,-1) ;

    int limit ;
    unordered_map<int, Node*> m ;
    unordered_map<int, int> keytoFreq ;

    unordered_map <int, list<int>> freqList ; // frequency and corresponding keys
    unordered_map <int, list<int>::iterator> keyIterator ;
    int minFreq = 0 ;

    LFUCache(int capacity) {
        limit = capacity ;
        head->next = tail ;
        tail->prev = head ;
    }

    void addNode(Node* newNode, int key, int freq){
        Node* oldHead = head->next ;
        
        newNode->next = oldHead ;
        oldHead->prev = newNode ;

        head->next = newNode ;
        newNode->prev = head ;

        m[key] = newNode ;
        if(freq == 0){
            keytoFreq[key] = 1 ;
            minFreq = 1 ;
            freqList[1].push_front(key) ;
            keyIterator[key] = freqList[1].begin() ;
        }else updateFrequency(key) ;
    }

    void detachNode(Node* oldNode){
        Node* oldNext = oldNode->next ;
        Node* oldPrev = oldNode->prev ;

        oldPrev->next = oldNext ;
        oldNext->prev = oldPrev ;
    }

    void deleteNode(Node* oldNode, int key){
        // deletion is always accompanied by additon of a node therefore minFreq is automatically updated
        detachNode(oldNode) ;
        m.erase(key) ;

        int freq = keytoFreq[key] ;
        keytoFreq.erase(key) ;
        freqList[freq].erase(keyIterator[key]) ;
        keyIterator.erase(key) ;

        if(freqList[freq].size() == 0) freqList.erase(freq) ;
        delete oldNode ;
    }

    void updateFrequency(int key){ // maintains LRU in freqList and updates the freq of a key accordingly
        int oldFreq = keytoFreq[key] ;

        freqList[oldFreq].erase(keyIterator[key]) ;

        if(freqList[oldFreq].empty()){
            freqList.erase(oldFreq) ;
            if(minFreq == oldFreq) minFreq++ ;
        }

        keytoFreq[key]++ ;
        int newFreq = keytoFreq[key] ;

        freqList[newFreq].push_front(key) ;
        keyIterator[key] = freqList[newFreq].begin() ;       
    }
    
    int get(int key) {
        if(m.find(key) == m.end()) return -1 ;

        Node* node = m[key] ;
        int ans = node->val ;

        m.erase(key) ;
        detachNode(node) ;

        int freq = keytoFreq[key] ;
        addNode(node, key, freq) ;

        return ans ;
    }
    
    void put(int key, int value) {
        if(limit == 0) return ;

        if(m.find(key) != m.end()){
            Node* node = m[key] ;
            node->val = value ;

            detachNode(node) ;
            int freq = keytoFreq[key] ;
            addNode(node, key, freq) ;

            return ;
        }

        if(m.size() == limit){// remove LFU cache
            int keytodelete = freqList[minFreq].back() ;
            deleteNode(m[keytodelete], keytodelete) ;
        }

        Node* newNode = new Node(key, value) ;
        
        addNode(newNode, key, 0) ;
        return ;
    }
};

/**
 * Your LFUCache object will be instantiated and called as such:
 * LFUCache* obj = new LFUCache(capacity);
 * int param_1 = obj->get(key);
 * obj->put(key,value);
 */