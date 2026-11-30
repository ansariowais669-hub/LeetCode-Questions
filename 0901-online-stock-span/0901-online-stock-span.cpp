class StockSpanner {
public:
    StockSpanner() {
        
    }

    stack <int> s ;
    vector <int> elements ;
    
    int next(int price) {
        int i = elements.size() ;

        while(!s.empty() && elements[s.top()] <= price) s.pop() ;
        elements.push_back(price) ;

        int ans = 1 ;

        if(s.empty()){
            s.push(i) ;
            return i + 1 ;
        }else{
            ans = i - s.top() ;
            s.push(i) ;

            return ans ;
        }
    }
};

/**
 * Your StockSpanner object will be instantiated and called as such:
 * StockSpanner* obj = new StockSpanner();
 * int param_1 = obj->next(price);
 */