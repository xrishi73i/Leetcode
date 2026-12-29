class Solution {
public:
    int findContentChildren(vector<int>& g, vector<int>& s) {
        sort(g.begin(),g.end());
        sort(s.begin(),s.end());
        int cnt =0;
        int left = 0;
        int right = 0;
        while((left < g.size()) and (right < s.size())){
            if( s[right] >= g[left] ){
                cnt++;
                left++;
                right++;
            }else{
                right++;
            }

        }
        return cnt;

    }
};