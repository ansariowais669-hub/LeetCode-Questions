
class Solution {
public:
    string minWindow(string s, string t) {
        if(t.size() > s.size()) return "" ;

        vector<int> need(128, 0) ;
        vector<int> window(128, 0) ;

        for(char ch : t) need[ch]++ ;

        int left = 0 ; int matched = 0 ;
        int minLength = INT_MAX ; int start = 0 ;

        for(int right = 0; right < s.size(); right++) {
            char ch = s[right] ;
            window[ch]++ ;

            // This character contributes to our requirement
            if(window[ch] <= need[ch]) matched++ ; // extra occurences are not required

            // All characters of t are currently satisfied
            while(matched == t.size()) {
                // Update minimum window
                if(right - left + 1 < minLength) {
                    minLength = right - left + 1 ;
                    start = left ;
                }

                char leftChar = s[left] ;
                window[leftChar]-- ;

                // Removing this character makes the window invalid
                if(window[leftChar] < need[leftChar])
                    matched-- ;

                left++ ; // proceeds until we have a valid window
            }
        }

        if(minLength == INT_MAX) return "" ;
        return s.substr(start, minLength) ;
    }
};
