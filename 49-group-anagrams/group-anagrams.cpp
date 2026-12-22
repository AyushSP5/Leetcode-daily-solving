class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        vector<vector<string>> ans;
        vector<string> temp;

        for(int i = 0; i < strs.size(); i++) {
            string s = strs[i];
            sort(s.begin(), s.end());

            bool found = false;

            for(int j = 0; j < temp.size(); j++) {
                if(temp[j] == s) {
                    ans[j].push_back(strs[i]);
                    found = true;
                    break;
                }
            }

            if(!found) {
                temp.push_back(s);
                ans.push_back({strs[i]});
            }
        }

        return ans;
    }
};