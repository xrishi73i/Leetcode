class Solution {
public:
    long long countAlternatingSubarrays(vector<int>& nums) {
        long long cnt = 1, ans = 1;

        for(int i = 1; i < nums.size(); i++) {
            if(nums[i] != nums[i-1])
                cnt++;
            else
                cnt = 1;

            ans += cnt;
        }
        return ans;
    }
};