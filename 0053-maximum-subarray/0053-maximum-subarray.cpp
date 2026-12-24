class Solution {
public:
    int maxSubArray(vector<int>& nums) {
        int soln=nums[0],curr=nums[0];
        for(int i=1;i<nums.size();i++){
            curr=max(nums[i],curr+nums[i]);
            soln=max(soln,curr);
            
        }
        return soln;
    }
};