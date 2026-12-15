class Solution {
public:
    bool validPalindrome(string s) {
        int i=0, j=s.length()-1;

        while(i<j){
            if(s[i]==s[j]){
                i++;
                j--;
            }
            else{
                int x=i+1, y=j;
                while(x<y && s[x]==s[y]){
                    x++;
                    y--;
                }

                if(x>=y) return true;

                x=i, y=j-1;
                while(x<y && s[x]==s[y]){
                    x++;
                    y--;
                }

                if(x>=y) return true;

                return false;
            }
        }

        return true;
    }
};