class Solution {
public:
    int triangularSum(vector<int>& nums) {
        int s=nums.size();
        if(nums.size()==1) return nums[0];
        for(int i=0 ; i<nums.size()-1 ; i++){
            s--;
            for(int j=0 ; j<s ; j++){
                nums[j]=(nums[j+1]+nums[j])%10;
            }
        }
        return nums[0];
    }
};