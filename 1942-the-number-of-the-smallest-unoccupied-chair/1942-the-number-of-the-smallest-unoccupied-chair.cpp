class Solution {
public:
template<typename T>
using minHeap = priority_queue<T,vector<T>,greater<T>>;
    int smallestChair(vector<vector<int>>& times, int targetFriend) {
        //maintain there ids ;
        //busy only stores leaving time , chair only 
        minHeap<pair<int,int>>busy;
        minHeap<int>available;

        for(int i = 0;i<times.size();i++){
            times[i].push_back(i);
        }
        sort(times.begin(),times.end());
        for(int i =0;i<times.size();i++){
            available.push(i);
        }
        for(auto &it:times){
           int start = it[0];
           int end = it[1];
           int id = it[2];

           while(!busy.empty() and start>= busy.top().first){
            int avail = busy.top().second;
            available.push(avail);
            busy.pop();
           }

            int chair = available.top();
            available.pop();
            if(id == targetFriend){
                return chair;
            }
           busy.push({end,chair});
        }
        return -1;


    }
};