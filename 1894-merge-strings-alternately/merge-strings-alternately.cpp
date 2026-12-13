class Solution {
public:
    string mergeAlternately(string word1, string word2) {
        int w1l=word1.length(),w2l=word2.length();
        string merged="";
        if(w1l<=w2l){
            for(int i=0 ; i<w1l ; i++){
                merged.push_back(word1[i]);
                merged.push_back(word2[i]);
            }
            for(int j=w1l ; j<w2l ; j++){
                merged.push_back(word2[j]);
            }
        }
        else{
            for(int i=0 ; i<w2l ; i++){
                merged.push_back(word1[i]);
                merged.push_back(word2[i]);
            }
            for(int j=w2l ; j<w1l ; j++){
                merged.push_back(word1[j]);
            }
        }

        return merged;
    }
};