class Solution {
public:
    int compress(vector<char>& chars) {
        int i=0,an=0,j=0;
        while(i<chars.size()){
            j=i+1;
            while(j<chars.size() && chars[i]==chars[j]){
                j++;
            }
            chars[an++]=chars[i];
            if(j-i>1){
                string j_st=to_string(j-i);
                for(char ch : j_st){
                    chars[an++]=ch;
                }
            }
            i=j;
        }
        return an;
    }
};