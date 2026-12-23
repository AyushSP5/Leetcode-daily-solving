class Solution {
public:
    int maxProduct(vector<int>& nums) {
        int sum=1;
        int maxi=nums[0];
        for(int j=0 ; j<nums.size() ; j++){
        sum=1;
        for(int i=j ; i<nums.size() ; i++){
            sum=sum*nums[i];
            if(sum>maxi){
                maxi=sum;
            }
        }
        }
        return maxi;
    }
};