class Solution {
public:
    int totalFruit(vector<int>& fruits) {
        int fruit = 0, maxFruits = 0 ;
        int first = -1, second = -1 ;
        int lastFruit = -1, lastCount = 0 ;

        for (int i = 0 ; i < fruits.size() ; i++) {

            if (fruits[i] == first || fruits[i] == second) {
                fruit++; // current window
            }
            else { // if it breaks then continue with the last consecutive group
                fruit = lastCount + 1 ;
            }

            if (fruits[i] == lastFruit) { // maintain lastConsecuitve group
                lastCount++ ;
            }
            else {
                lastCount = 1 ;
                lastFruit = fruits[i] ;
            }

            if (fruits[i] != second) {
                first = second ;
                second = fruits[i] ;
            }

            maxFruits = max(maxFruits, fruit) ;
        }

        return maxFruits ;
    }
};