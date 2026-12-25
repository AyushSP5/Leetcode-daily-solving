class Solution {
public:
    int firstUniqChar(string s) {
        int arr[26]={0};
        for(int i=0 ; i<s.size() ; i++){
            int n=s[i]-'a';
            arr[n]++;
        }
        for(int i=0 ; i<s.size() ; i++){
            int m=s[i]-'a';
            if(arr[m]==1){
                return i;
            }
        }
        return -1;
    }
};