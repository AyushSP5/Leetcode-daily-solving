class Solution {
public:
    char repeatedCharacter(string s) {
        int arr[26]={0};
        for(int i=0 ; i<s.size() ; i++){
            int n=s[i]-'a';
            arr[n]++;
            if(arr[n]==2){
                return s[i];
            }
        }
        return s[0];
    }
};