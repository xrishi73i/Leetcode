class Solution {
public:
    int jump(vector<int>& nums) {
        int cnt =0;
        int maxReach =0;
        int currEnd =0;

        for(int i=0;i<nums.size()-1;i++){
            maxReach = max(maxReach , i + nums[i]);
            if(i == currEnd){
                cnt++;
                currEnd = maxReach;
            }
        }
        return cnt;
    }
};