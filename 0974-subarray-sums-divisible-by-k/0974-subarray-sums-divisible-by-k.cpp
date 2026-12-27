class Solution {
public:
    int subarraysDivByK(vector<int>& nums, int k) {
        int sum =0;int ans =0;
       
        unordered_map<int,int>mp;
         mp[0] = 1;
        for(int i=0;i<nums.size();i++){
            //css
            sum += nums[i];
            int rem = sum % k ;
            //negative handling 
            if(rem <0){
                rem += k;
            }
            //search 
            ans += mp[rem];
            mp[rem]++;
        }
        return ans;
    }
};