class Solution {
public:
    int maxScore(vector<int>& cardPoints, int k) {
        if(k == cardPoints.size()) return accumulate(cardPoints.begin(), cardPoints.end(), 0) ;

        int subsize = cardPoints.size() - k ; // the size of the subarray to leave
        int left = 0 ; int right = 0 ;
        int minSum = INT_MAX ;

        int windowSum = 0 ; int totalSum = 0 ;
        while(right < cardPoints.size()){
            while(right<cardPoints.size() && (right-left+1)<=subsize){
                totalSum += cardPoints[right] ;
                windowSum += cardPoints[right] ;
                right++ ;
            }

            minSum = min(windowSum, minSum) ;
            
            windowSum -= cardPoints[left] ;
            left++ ;
        }

        return (totalSum - minSum) ;
    }
};