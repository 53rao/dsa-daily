class Solution {
public:
    int subarraySum(vector<int>& nums, int k) {
        vector<long long>mp;
        mp.emplace_back(0);
        long long curr=0;
        int soln=0;
        for(int i=0;i<nums.size();i++){
            curr+=nums[i];
            mp.emplace_back(curr);
        }
        for(int i=0;i<=nums.size();i++){
            for(int j=i+1;j<=nums.size();j++){
                if(mp[j]-mp[i]==k)
                    soln++;
            }
        }
        return soln;
    }
};