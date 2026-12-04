class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        if(s.size() == 0) return 0 ;
        else if(s.size() == 1) return 1 ;

        unordered_map <char, int> m ; // character and it's pointer
        int maxLength = 1 ;
        int st = 0 ;

        m[s[0]] = 0 ;
        for(int end=1 ; end<s.size() ; end++){
            if(m.find(s[end]) != m.end()) st = max(st, m[s[end]] + 1); // so that st never moves back,, consider abba.
            // Logic here 
            // if (m.find(s[end]) != m.end()) { 
            //     int newStart = m[s[end]] + 1;

            //     if (newStart > st) {
            //         for (auto it = m.begin(); it != m.end();) {
            //             if (it->second < newStart) {
            //                 it = m.erase(it);
            //             }
            //             else {
            //                 ++it;
            //             }
            //         }

            //         st = newStart;
            //     }
            // }

            int length = end - st + 1 ;
            maxLength = max(length, maxLength) ;
            m[s[end]] = end ;
        }

        return maxLength ;
    }
};