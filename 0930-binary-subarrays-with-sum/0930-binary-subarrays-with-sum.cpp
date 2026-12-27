class Solution {
public:
    int numSubarraysWithSum(vector<int>& nums, int goal) {
        //css cal search store 
        int sum =0,ans=0;
        
        unordered_map<int,int>mp;
        mp[0] = 1;
        for(int i=0;i<nums.size();i++){
            sum += nums[i];
            ans += mp[sum-goal];
            mp[sum]++;
        }
        return ans;
    }
};