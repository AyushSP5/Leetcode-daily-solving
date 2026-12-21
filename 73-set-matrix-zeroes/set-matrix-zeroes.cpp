class Solution {
public:
    void setZeroes(vector<vector<int>>& matrix) {
         int r=matrix[0].size();
        int c=matrix.size();
        vector<int>mi;
        vector<int>mj;
        for(int i=0 ; i<c ; i++){
            for(int j=0 ; j<r ; j++){
                if(matrix[i][j]==0){
                    mi.push_back(i);
                    mj.push_back(j);
                }
            }
        }
        for(int x:mi){
            for(int j=0 ; j<r ; j++){
                matrix[x][j]=0;
            }
        }
        for(int y:mj){
            for(int i=0 ; i<c ; i++){
                matrix[i][y]=0;
            }
        }
        return;
    }
};