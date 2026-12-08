class Solution {
public:
    int characterReplacement(string s, int k) {
        if(s.size() == 0) return 0 ;
        else if(s.size() == 1) return 1 ;
        else if(k == s.length()) return k ;

        unordered_map <char, int> windowFreq ; // character and its frequency
        int maxFrequency = 0 ; int st = 0 ;
        int maxLength = 0 ;

        for(int end=0 ; end<s.size() ; end++){
            windowFreq[s[end]]++ ;
            maxFrequency = max(windowFreq[s[end]], maxFrequency) ;

            if((end-st+1) - maxFrequency > k){// if and not while because while will decrease window size which will never contrivute to our answer ever. So just increase st and then move the next end onwards.
                windowFreq[s[st]]-- ; st++ ;

                // for(auto it : windowFreq) maxFrequency = max(it.second, maxFrequency) ; // update the maxFrequency as we are decreasing freuency of some elements
                // Not required as when we decrease maxFrequency and decrease windowSize that won't contribute to our answer so better to just update the windowSize and move on
                // the algorithm records a new window when it's windowsize is greater than the previous one
            }

            maxLength = max((end-st+1), maxLength) ;
        }

        return maxLength ;
    }
};