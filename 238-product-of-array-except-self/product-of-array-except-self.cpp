class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {
        int n=nums.size();
        int pre[n],suf[n];
        int suft=1,pret=1;
        for(int i=0 ; i<nums.size() ; i++){
            pret*=nums[i];
            pre[i]=pret;
            suft*=nums[n-i-1];
            suf[n-i-1]=suft;
        }
        nums[0]=suf[1];
        nums[n-1]=pre[n-2];
        for(int i=1 ; i<nums.size()-1 ; i++){
            nums[i]=pre[i-1]*suf[i+1];
        }
        return nums;
    }
};