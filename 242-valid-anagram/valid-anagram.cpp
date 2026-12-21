class Solution {
public:
    bool isAnagram(string s, string t) {
        int arrs[26]={0};
        int arrt[26]={0};
        for(char c:s){
            int n=c-'a';
            arrs[n]++;
        }
        for(char c:t){
            int n=c-'a';
            arrt[n]++;
        }
        for(int i = 0; i < 26; i++) {
            if(arrs[i] != arrt[i]) {
                return false;
            }
        }
        return true;
    }
};