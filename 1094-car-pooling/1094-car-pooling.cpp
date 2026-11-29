class Solution {
public:
    bool carPooling(vector<vector<int>>& trips, int capacity) {
        vector<vector<int>>event;
        for(auto &trip : trips){
            event.push_back({trip[1],trip[0]});
            event.push_back({trip[2],-trip[0]});
        }
        int cap =0;
        sort(event.begin(),event.end());
        for(auto &evnt :event){
            cap += evnt[1];
            if(cap>capacity){
                return false;
            }
        }
        return true;

    }
};