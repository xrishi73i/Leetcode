class Solution {
public:
    int videoStitching(vector<vector<int>>& clips, int time) {
        int cnt =0;
        int currEnd =0;
        int maxReach = 0;
        int n = clips.size();
        int i =0;
        sort(clips.begin(), clips.end());
        while(currEnd < time ){
            while(i < n && clips[i][0] <= currEnd){
                maxReach = max( maxReach ,clips[i][1]);
                i++;
                //check possible cases , 
            }
            //if reached 
            if(maxReach == currEnd){
                return -1;
                //gap happend;
            }
            currEnd = maxReach;
            cnt++;
        }
        return cnt;
    }
};