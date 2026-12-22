class Solution {
public:
    bool areNumbersAscending(string s) {
        string word;
        vector<string> ans;
        stringstream ss(s);
        int temp=-1;
        while(ss >> word) {
            ans.push_back(word);
        }
        

        for(string c : ans){
            if(isdigit(c[0])){
            int num=stoi(c);
            if(num<=temp){
            return false;
            }
            temp=num;
            }
        }
        return true;
    }
};