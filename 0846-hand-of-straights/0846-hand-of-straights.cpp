class Solution {
public:
    //O(N + DlogD) --> distinct elements in minHeap
    bool isNStraightHand(vector<int>& hand, int groupSize){
        int n = hand.size() ;
        if(n % groupSize != 0) return false ;

        unordered_map <int, int> m ; // element and it's frequency
        priority_queue <int, vector<int>, greater<int>> pq ; 
        for(int i=0 ; i<n ; i++){
            if(m[hand[i]] == 0) pq.push(hand[i]) ;
            m[hand[i]]++ ;
        }

        while(pq.size()){
            int start = pq.top() ;
            pq.pop() ;

            auto it = m.find(start) ;
            if(it == m.end() || it->second == 0) continue ; // already processed in the previous hands

            int count = it->second ;
            for(int j=1 ; j<groupSize ; j++){
                auto next = m.find(start + j) ;
                if(next == m.end() || next->second < count) return false ;
                
                next->second -= count ;
            }

            it->second = 0 ;
        }

        return true ;
    }

    // // O(NlogN) --> Ordered_map
    // bool isNStraightHand(vector<int>& hand, int groupSize){
    //     int n = hand.size() ;
    //     if(n % groupSize != 0) return false ;

    //     map <int, int> m ; // element and it's frequency
    //     for(int i=0 ; i<n ; i++) m[hand[i]]++ ;

    //     for(auto it = m.begin() ; it != m.end() ; it++){
    //         if(it->second == 0) continue ; // frequency is zero so skip

    //         int start = it->first ;
    //         int count = it->second ; // Every consecutive card must have greater than equal to this frequency then only we can have valid consecutive grouping

    //         for(int j=1 ; j<groupSize ; j++){
    //             auto next = m.find(start + j) ;
    //             if(next == m.end() || next->second < count) return false ;

    //             next->second -= count ;
    //         }

    //         it->second = 0 ; // since decremented all consectuive frequencies now this card's groupings are finished
    //     }

    //     return true ;
    // }

    // // Brute-Force O(N^2)
    // bool isNStraightHand(vector<int>& hand, int groupSize) {
    //     int n = hand.size() ;
    //     if(n % groupSize != 0) return false ;

    //     sort(hand.begin(), hand.end()) ;

    //     while(!hand.empty()){
    //         int first = hand[0] ;
    //         hand.erase(hand.begin()) ;

    //         for(int i=1 ; i<groupSize ; i++){
    //             auto next = find(hand.begin(), hand.end(), first + i) ;

    //             if(next == hand.end()) return false ;
    //             hand.erase(next) ;
    //         }
    //     }

    //     return true ;
    // }
};