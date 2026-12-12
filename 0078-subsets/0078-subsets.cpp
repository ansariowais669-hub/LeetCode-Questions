class Solution {
public:
    // Bitmasking approach
    vector<vector<int>> subsets(vector<int>& arr) {
        int subsets = 1 << arr.size() ; // 2^n
        vector <vector<int>> ans ;

        for(int i=0 ; i<subsets ; i++){ // each number represensts a unique combination
            vector <int> list ;
            for(int j=0 ; j<arr.size() ; j++){
                if(i & (1 << j)) list.push_back(arr[j]) ;
            }

            ans.push_back(list) ;
        }

        return ans ;
    }  

    // Recursive approach
    // void printSubsets(vector<int>& arr, vector<int>& ans,
    //                   int i, vector<vector<int>>& AllSubsets) {

    //     if(i == arr.size()) {
    //         AllSubsets.push_back({ans});
    //         return;
    //     }

    //     // include
    //     ans.push_back(arr[i]);
    //     printSubsets(arr, ans, i + 1, AllSubsets);

    //     // exclude
    //     ans.pop_back();
    //     printSubsets(arr, ans, i + 1, AllSubsets);
    // }

    // vector<vector<int>> subsets(vector<int>& arr) {

    //     vector<vector<int>> AllSubsets;
    //     vector<int> ans;

    //     printSubsets(arr, ans, 0, AllSubsets);

    //     return AllSubsets;
    // }
};