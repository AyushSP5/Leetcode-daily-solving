class Solution {
public:
    int palindrome(string s,int i,int j){
                int len=0;
                while(i>=0 && j<s.size()){
                    if(s[i]==s[j]){
                        len=j-i+1;
                        i--;
                        j++;
                    }
                    else{
                        return len;
                    }
                }
                return len;
            }
    string longestPalindrome(string s) {
        int start=0,end=0;
        for(int i=0 ; i<s.size() ; i++){
            int odd=palindrome(s,i,i);
            int even=palindrome(s,i,i+1);

            int lenmax=max(odd,even);
            if(lenmax>end-start+1){
                start=i-((lenmax-1)/2);
                end=i+((lenmax)/2);
            }
        }
        return s.substr(start, end - start + 1);

    }
};