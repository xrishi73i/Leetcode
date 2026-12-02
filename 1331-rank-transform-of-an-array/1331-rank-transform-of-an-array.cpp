class Solution {
public:
    vector<int> arrayRankTransform(vector<int>& arr) {
        
        //copy 
        vector<int>v(arr.size());
        for(int i=0;i<arr.size();i++){
            v[i]=arr[i];
        }

        sort(v.begin(),v.end());

        unordered_map<int,int>mp;
        int rank =1;
        for(auto it:v){
            if(mp.find(it) == mp.end()){
                mp[it] = rank;
                rank++;
            }
        }


        vector<int>ans(arr.size());
        for(int i=0;i<v.size();i++){
            ans[i] = mp[arr[i]];
        }
        return ans;
    }
};