class Solution {
public:
    // Brute-Force O(N^2)
    bool isNStraightHand(vector<int>& hand, int groupSize) {
        int n = hand.size() ;
        if(n % groupSize != 0) return false ;

        sort(hand.begin(), hand.end()) ;

        while(!hand.empty()){
            int first = hand[0] ;
            hand.erase(hand.begin()) ;

            for(int i=1 ; i<groupSize ; i++){
                auto next = find(hand.begin(), hand.end(), first + i) ;

                if(next == hand.end()) return false ;
                hand.erase(next) ;
            }
        }

        return true ;
    }
};