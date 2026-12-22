class Solution {
public:
    bool isanagram(string s,string t){
                int arr[26]={0};
                if(s.size()!=t.size()){
                    return false;
                }
                for(int i=0 ; i<s.size() ; i++){
                    int n=s[i]-'a';
                    arr[n]++;
                    int m=t[i]-'a';
                    arr[m]--;
                }
                for(int i=0 ; i<26 ; i++){
                    if(arr[i]!=0){
                        return false;
                    }
                }
                return true;
            }
    vector<string> removeAnagrams(vector<string>& words) {
        vector<string>ans;
        ans.push_back(words[0]);
       for(int i=0 ; i<words.size() ; i++){
            if(!isanagram(ans.back(),words[i])){
                ans.push_back(words[i]);
            }
       }
       return ans;
    }
};