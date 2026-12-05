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

            while((end-st+1) - maxFrequency > k){
                windowFreq[s[st]]-- ; st++ ;

                for(auto it : windowFreq) maxFrequency = max(it.second, maxFrequency) ; // update the maxFrequency as we are decreasing freuency of some elements
            }

            maxLength = max((end-st+1), maxLength) ;
        }

        return maxLength ;
    }
};