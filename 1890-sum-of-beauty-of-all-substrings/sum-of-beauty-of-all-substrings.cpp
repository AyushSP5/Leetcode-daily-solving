class Solution {
public:
    int beautySum(string s) {
        vector<string> ans;
        int fans=0;
        for(int i = 0; i < s.size(); i++) {
            for(int j = i; j < s.size(); j++) {
                ans.push_back(s.substr(i, j-i+1));
            }
        }
        for(int k=0 ; k<ans.size() ; k++){
        int arr[26]={0};
        for(int i=0 ; i<ans[k].size() ; i++){
            int n=ans[k][i]-'a';
            arr[n]++;
        }
        int max=0,min=500;
        for(int i=0 ; i<26 ; i++){
            
            if(arr[i]>max && arr[i]!=0){
                max=arr[i];
            }
            if(arr[i]<min && arr[i]!=0){
                min=arr[i];
            }
        }

        fans += max-min;

        }
        return fans;
    }
};