class Solution {
public:
//marked do this again !!!!
    string minWindow(string s, string t) {
        unordered_map<char,int>mp;  
        for(int i=0;i<t.size();i++){
            mp[t[i]]++;
        }
        int start =-1;
        int minL = INT_MAX;
        int l =0;int cnt =0;
        //have to maintian the , start , and end ;
        for(int r=0;r<s.size();r++){
            if(mp[s[r]] >0){
                
                cnt++;
            }
            mp[s[r]]--; //this line importance
            while(cnt == t.size()){
                //want min length 
                if(r-l+1 < minL){
                    minL = r-l+1;
                    start = l;
                }
                //shrink 
                //restore then shrink 
                mp[s[l]]++;
                if(mp[s[l]] >0){
                    cnt--;
                }
                l++;
            }

        }
        if(start == -1){
            return "";
        }
        return s.substr(start,minL);
    }
};