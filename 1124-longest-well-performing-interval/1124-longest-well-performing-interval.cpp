class Solution {
public:
    int longestWPI(vector<int>& hours) {
        //tiring day > 8 . 
        //tirign day > non tiring day , 
        //valid interval is . tiring day > non 
        vector<int>prefix(hours.size());
        for(int i=0;i<hours.size();i++){
            prefix[i] = (hours[i] > 8) ? 1 : -1;
        }
        //now the problem becomes sum > 0;
        unordered_map<int,int>mp;
        mp[0] = -1;
        int ans=0,sum=0;
        for(int i=0;i<hours.size();i++){
            //cal 
            sum += prefix[i];
            if(sum > 0){
                ans = i+1;
            }
            //search 
            else if(mp.count(sum-1)){
                ans = max(ans,i - mp[sum-1]);
            }
            if(!mp.count(sum)){
                mp[sum] = i;
            }

        }
        return ans;


    }
};