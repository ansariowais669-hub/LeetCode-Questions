class FreqStack {
public:

    unordered_map <int, int> m ; // {element, freqency}
    unordered_map <int, list<int>> freqList ;
    int maxFrequency = 1 ;

    FreqStack() {
        
    }
    
    void push(int val) {
        if(m.find(val) == m.end()){
            m[val] = 1 ;
            freqList[1].push_front(val) ;
        }else{
            m[val]++;
            maxFrequency = max(maxFrequency, m[val]);
            freqList[m[val]].push_front(val);
        }
    }
    
    int pop() {
        int popped = freqList[maxFrequency].front() ;
        freqList[maxFrequency].pop_front() ;

        if(freqList[maxFrequency].empty()) maxFrequency-- ;
        m[popped]-- ;

        return popped ;
    }
};

/**
 * Your FreqStack object will be instantiated and called as such:
 * FreqStack* obj = new FreqStack();
 * obj->push(val);
 * int param_2 = obj->pop();
 */