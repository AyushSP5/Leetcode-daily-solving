class Solution {
public:
    vector<vector<int>> generate(int numRows) {

        if(numRows == 1) {
            return {{1}};
        }

        vector<vector<int>> ans;

        ans.push_back({1});
        ans.push_back({1,1});

        if(numRows == 2) return ans;

        for(int i = 0; i < numRows-2; i++) {

            vector<int> arr(ans.back().size()+1, 1);

            int j = 0;
            int k = ans.back().size()-1;

            while(j < k) {
                arr[j+1] = ans.back()[j] + ans.back()[j+1];
                j++;
            }

            ans.push_back(arr);
        }

        return ans;
    }
};