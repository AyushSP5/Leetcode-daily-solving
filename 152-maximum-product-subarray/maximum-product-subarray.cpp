class Solution {
public:
    int maxProduct(vector<int>& nums) {
        int prefix=1,suffix=1,ans1=INT_MIN,ans2=INT_MIN;
        for(int i=0 ; i<nums.size() ; i++){
            prefix*=nums[i];
            suffix*=nums[nums.size()-1-i];

            ans1=max(ans1,suffix);
            ans2=max(ans2,prefix);

            if(prefix==0){
                prefix=1;
            }
            if(suffix==0){
                suffix=1;
            }
        }
        return max(ans2,ans1);
    }
};