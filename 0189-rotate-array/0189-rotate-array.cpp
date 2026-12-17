class Solution {
public:
    void rotate(vector<int>& nums, int k) {
        k=k%nums.size();
        int n=nums.size()-k;
        vector<int> temp(k);
        for(int i=0;i<k;i++){
            temp[i]=nums[n+i];
        }
        for(int i=nums.size()-1;i-k>=0;i--){
            nums[i]=nums[i-k];
        }
        for(int i=0;i<k;i++){
            nums[i]=temp[i];
        }
    }
};