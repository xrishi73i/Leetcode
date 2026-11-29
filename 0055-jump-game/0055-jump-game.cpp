class Solution {
public:
    bool canJump(vector<int>& nums) {
        int maxReach =0;
        for(int i=0;i<nums.size();i++){
            if( i > maxReach){
                return false;

                // i khtam hote hi , ya pehle hi aage nikl jia then 
            }
            maxReach = max(maxReach,i + nums[i]);
            //from its current position how far it goes 
        }
        return true;
    }
};