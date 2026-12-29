class Solution {
public:
    int minPairSum(vector<int>& nums) {
         int l = 0;
         int r = nums.size()-1;
         int sum =0,ans =0;
         sort(nums.begin(),nums.end());
         while(l<r){
            sum = nums[l] + nums[r];
            ans = max(ans,sum);
            l++;
            r--;
         }
         return ans;
    }
};