class Solution {
public:
    int findLongestChain(vector<vector<int>>& pairs) {
        int cnt =0;
        int end =INT_MIN;
        sort(pairs.begin(),pairs.end(),[](auto &a, auto &b){
            return a[1] < b[1];
        });
        for(int i=0;i<pairs.size();i++){
            if(pairs[i][0] > end){
                cnt++;
                end = pairs[i][1];
            }
        }
        return cnt;
    }
};