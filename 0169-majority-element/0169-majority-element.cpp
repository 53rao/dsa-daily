class Solution {
public:
    int majorityElement(vector<int>& nums) {
        int soln=0,count=0;
        for(int i=0;i<nums.size();i++){
            if(count==0)
                soln=nums[i];
            count+=(nums[i]==soln)?+1:-1;
        }
        return soln;
    }
};