class Solution {
public:
    vector<vector<int>> threeSum(vector<int>& nums) {
        sort(nums.begin(),nums.end());
        int k=nums.size()-1,sum;
        vector<vector<int>>ans;
        while(nums[k]>=0 && k>1){
            if(k < nums.size() - 1 && nums[k] == nums[k+1]) {
                k--;
                continue;
            }
            int i=0,j=k-1;
            while(i<j){
                sum=nums[i]+nums[j];
                if(sum>(-1*nums[k])){
                    j--;
                }
                else if(sum<(-1*nums[k])){
                    i++;
                }
                else{
                    ans.push_back({nums[i],nums[j],nums[k]});
                    i++;
                    j--;

                    while(i<j && nums[i]==nums[i-1]){
                        i++;
                    }
                    while(i<j && nums[j]==nums[j+1]){
                        j--;
                    }
                }
            }
            k--;
        }
        return ans;
    }
};