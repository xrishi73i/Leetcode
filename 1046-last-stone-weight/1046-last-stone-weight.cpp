class Solution {
public:
template <typename T>
using maxHeap = priority_queue<T>;
    int lastStoneWeight(vector<int>& stones) {
        maxHeap<int>pq;
        for(auto it:stones){
            pq.push(it);
        }
        while(pq.size()>1){
            int x = pq.top();
            pq.pop();
            int y = pq.top();
            pq.pop();
            if(x>=y){
                int v = x-y;
                pq.push(v);
            }

        }
        if(pq.empty()){
            return 0;
        }
        return pq.top();
    }
};