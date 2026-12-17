class Solution {
public:
    int trap(vector<int>& height) {
        int i=0,j=height.size()-1,maxhl=0,maxhr=0,water=0;
        while(i<j){
            if(height[i]<height[j]){
                maxhl=max(height[i],maxhl);
                water+=maxhl-height[i];
                i++;
            }
            else{
                maxhr=max(height[j],maxhr);
                water+=maxhr-height[j];
                j--;

            }
        }
        return water;
    }
};