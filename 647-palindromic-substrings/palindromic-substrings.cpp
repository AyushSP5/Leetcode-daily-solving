class Solution {
public:
    int countSubstrings(string s) {
                    vector<string>ans;

        for(int i=0 ; i<s.size()-1 ;i++){
            int l=i;
            int j=i;
            int k=i+1;
            while(l>=0 && j<s.size()){
            if(s[l]==s[j]){
                ans.push_back(s.substr(l,j-l+1));
                l--;
                j++;
            }
            else{
                break;
            }  
                      
            }
            l=i;
            while(l>=0 && k<s.size()){
            if(s[l]==s[k]){
                ans.push_back(s.substr(l,k-l+1));
                l--;
                k++;
            }
            else{
                break;
            }
            }
        }
        int i=s.size();
        int j=i;
        while(i>=0 && j<s.size()){
            if(s[i]==s[j]){
                ans.push_back(s.substr(i,j-i+1));
                i--;
                j++;
            }
            else{
                break;
            }            
        }
        return ans.size()+1;
    }
};