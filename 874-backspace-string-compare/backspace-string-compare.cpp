class Solution {
public:
    bool backspaceCompare(string s, string t) {
        stack<char>st1;
        stack<char>st2;
        for(char ch : s){
            if(ch=='#' && st1.size()>0){
                st1.pop();
            }
            else if(ch!='#'){
                st1.push(ch);
            }
        }
        for(char ch : t){
            if(ch=='#' && st2.size()>0){
                st2.pop();
            }
            else if(ch!='#'){
                st2.push(ch);
            }
        }
        if(st1==st2){
            return true;
        }
        return false;
    }
};