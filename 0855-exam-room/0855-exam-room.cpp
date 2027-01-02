class ExamRoom {
public:
    set <int> seats ;
    int n ;

    ExamRoom(int n) {
        this->n = n ;    
    }
    
    int seat() { // O(K) , K -> occupied seats
        // Case 1 -> empty seats
        if(seats.empty()){
            seats.insert(0) ;
            return 0 ;
        }

        // Case 2 -> check for left seat 0 as well (if not occupied)
        int bestSeat = 0 ;
        int maxDist = *seats.begin() ;

        // Case 3 -> check midpoints between adjacent seats
        int prev = -1 ;
        for(int curr : seats){
            if(prev != -1){
                int dist = (curr-prev)/2 ; // if the middle is occuipied, this is the distance
                if(dist > maxDist){
                    maxDist = dist ;
                    bestSeat = prev + dist ;
                }
            }

            prev = curr ;
        }

        // Case 4 -> Check for rightmost (n-1) seat if not occupied
        if((n-1) - *seats.rbegin() > maxDist){
            bestSeat = n-1 ;
        }

        seats.insert(bestSeat) ;
        return bestSeat ;
    }
    
    // O(log K)
    void leave(int p) {
        seats.erase(p) ;
    }
};

/**
 * Your ExamRoom object will be instantiated and called as such:
 * ExamRoom* obj = new ExamRoom(n);
 * int param_1 = obj->seat();
 * obj->leave(p);
 */