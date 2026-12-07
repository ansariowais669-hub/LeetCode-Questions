class Solution {
public:
    bool isValid(unordered_map <char, int>& m){
        for(auto it : m){
            if(it.second < 1) return false ;
        }
        return true ;
    }

    int numberOfSubstrings(string s) {
        if(s.size() <= 2) return 0 ;

        unordered_map <char, int> map ; // frequency map
        map['a'] = 0 ; map['b'] = 0 ; map['c'] = 0 ;
        int ans = 0 ; int n = s.size() ;

        int left = 0 ; int right = 0 ;
        while(left < n){ // because we need to accomodate left also
            while(right<n && !isValid(map)){
                map[s[right]]++ ;
                right++ ;
            }
            // Now we have a valid subarray
            if(isValid(map)) ans += (n - right + 1) ;

            map[s[left]]-- ;
            left++ ;
        }

        return ans ;
    }
};