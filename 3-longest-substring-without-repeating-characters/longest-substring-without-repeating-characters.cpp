class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        int i = 0, j = 0;
        int arr[128] = {0};
        int maxsize = 0;

        while(j < s.size()) {
            int n = s[j];

            if(arr[n] == 0) {
                arr[n] = 1;
                j++;
            }
            else {
                maxsize = max(maxsize, j - i);

                arr[s[i]] = 0;
                i++;
            }
        }

        maxsize = max(maxsize, j - i);

        return maxsize;
    }
};