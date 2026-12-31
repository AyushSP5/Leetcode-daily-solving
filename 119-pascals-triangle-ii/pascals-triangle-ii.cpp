class Solution {
public:
    vector<int> getRow(int rowIndex) {
        if(rowIndex == 0) {
            return {1};
        }

        vector<int> ans;

        ans.push_back(1);
        ans.push_back(1);

        if(rowIndex == 1) return ans;

        for(int i = 0; i < rowIndex-1; i++) {

            vector<int> arr(ans.size()+1, 1);

            int j = 0;
            int k = ans.size()-1;

            while(j < k) {
                arr[j+1] = ans[j] + ans[j+1];
                j++;
            }

            ans=arr;
        }

        return ans;
    }
};