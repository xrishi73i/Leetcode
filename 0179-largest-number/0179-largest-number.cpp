class Solution {
public:
    string largestNumber(vector<int>& nums) {
        vector<string>s;
        for(auto &it:nums){
            s.push_back(to_string(it));
        }
        sort(s.begin(),s.end(),[](auto &a,auto &b){
            return a + b > b + a; //ascending order
        });
        string ans = "";
        if(s[0] == "0"){
            return "0";
        }
        for(auto &it:s){
            ans += it;
        }
        return ans;

    }
};