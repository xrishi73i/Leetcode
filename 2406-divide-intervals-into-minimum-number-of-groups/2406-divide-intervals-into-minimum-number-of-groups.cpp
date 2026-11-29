class Solution {
public:
    int minGroups(vector<vector<int>>& intervals) {
        vector<vector<int>> events;
        for(auto &it :intervals){
            events.push_back({it[0],1});
            events.push_back({it[1]+1,-1});
        }
        sort(events.begin(),events.end());
        int eventNo = 0;
        int maxEvent = 0;
        for(auto &event: events){
            eventNo += event[1];
            maxEvent = max(maxEvent,eventNo);
        }

        return maxEvent;

    }
};