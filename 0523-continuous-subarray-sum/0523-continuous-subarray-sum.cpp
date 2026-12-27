class Solution {
public:
    bool checkSubarraySum(vector<int>& nums, int k) {
        unordered_map<int,int>mp;
        mp[0] = -1 ; //len question with the rem approach 
        int ans =0,sum =0;
        for(int i=0;i<nums.size();i++){
            sum += nums[i];
            int rem = sum % k;
            //search 
            if(mp.count(rem)){
                ans = max(ans,i - mp[rem]);
                if(ans >= 2){
                    return true;
                }
            }
            if(!mp.count(rem)){
                mp[rem] = i;
            }
        }
        return false;
    }
};