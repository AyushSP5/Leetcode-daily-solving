class Solution {
public:
    string countAndSay(int n) {
        if(n==1) return "1";
        string s="11";
        if(n==2) return s;
        int count=1;
        string ans="";
        for(int j=0 ; j<n-2 ; j++){
            int count=1;
            string ans="";

        for(int i=0 ; i<s.size()-1 ; i++){
            if(s[i]==s[i+1]){
                count++;
            }
            else{
                ans+=to_string(count)+s[i];
                count=1;
            }
        }
        ans += to_string(count) + s[s.size()-1];
        s=ans;
        }
        return s;
    }
};