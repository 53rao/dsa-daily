class Solution {
public:
    void moveZeroes(vector<int>& nums) {
        int curr=0,next,nz=0;
        while(curr<nums.size()&&nums[curr]!=0){
            curr++;nz++;
        }
        next=curr+1;
        while(next<nums.size()){
            if(nums[next]!=0){
                nz++;
                nums[curr]=nums[next];
                curr++;
            }
            next++;
        }
        for(int i=nz;i<nums.size();i++){
            nums[i]=0;
        }
    }
};