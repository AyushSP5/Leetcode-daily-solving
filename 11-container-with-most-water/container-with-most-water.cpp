class Solution {
public:
    int maxArea(vector<int>& height) {
        int i=0,j=height.size()-1;
        int maxw=0,w=0;
        while(i<j){
            if(height[i]>=height[j]){
                w=height[j]*(j-i);
                if(w>maxw){
                    maxw=w;
                }
                j--;
            }
            else{
                w=height[i]*(j-i);
                if(w>maxw){
                    maxw=w;
                }
                i++;
            }
        }
        return maxw;
    }
};