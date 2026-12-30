class Solution {
public:
    int scheduleCourse(vector<vector<int>>& v) {
                sort(v.begin(),v.end(),[](auto &a,auto &b){
            return a[1] < b[1];
        });
        priority_queue<int>pq;

        int total =0;
        for(auto &it:v){
            int duration = it[0];
            int period = it[1];

            total +=duration;
            pq.push(duration);
            if(total > period){
                total -=pq.top();
                pq.pop();
            }

        }
        return pq.size();
    }
};