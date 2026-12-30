class Solution {
public:
    int findMinArrowShots(vector<vector<int>>& intervals) {
        sort(intervals.begin(),intervals.end());
        int l = intervals[0][0];
        int r = intervals[0][1];
        int cnt =1;
        for( int i = 1;i<intervals.size();i++){
            if(intervals[i][0] <= r){
                
                
                r = min(r, intervals[i][1]);  //common interaction  , only for 1 arrow count;;
                
            }
            else{
            cnt++;
               r = intervals[i][1]; //move 
            }
        }
        return cnt;
    }
};