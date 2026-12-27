class Solution {
public:
    int numberOfSubarrays(vector<int>& nums, int k) {
      int cnt =0,ans =0;
      
      unordered_map<int,int>mp;
      mp[0] = 1;
      for(int i=0;i<nums.size();i++){
        cnt += (nums[i]&1 != 0 ? 1 : 0 );
        ans += mp[cnt-k];
        mp[cnt]++;
      }  
      return ans;
    }
};