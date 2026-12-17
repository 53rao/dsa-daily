class Solution {
public:
    int removeDuplicates(vector<int>& nums) {
        int curr=0,next=1;
        while(next<nums.size()){
            if(nums[curr]!=nums[next]){
                
                curr++;
                nums[curr]=nums[next];
            }
            next++;
        }
        return curr+1;
    }
};