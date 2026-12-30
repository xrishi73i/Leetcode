class Solution {
public:
    int findMinArrowShots(vector<vector<int>>& p) {
        //solving with sort by end 
        sort(p.begin(),p.end(),[](auto &a ,auto &b){
            return (a[1] < b[1]); //if b is bigger keep a first.
        });
        int cnt =1;
        int r = p[0][1];
        for(int i=1;i<p.size();i++){
            if(r < p[i][0]){
                cnt++;
                r = p[i][1];
            }
        }
        return cnt;

        
    }
};