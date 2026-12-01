class Solution {
public:
    template <typename T>
    using minHeap = priority_queue< T , vector<T>, greater<T> >;

    int findLeastNumOfUniqueInts(vector<int>& arr, int k) {
        //here we will maintain only the ,freq, 

        //diff pattern approach 
        unordered_map<int,int> mp;
        for(auto it:arr){
            mp[it]++;
        }

        minHeap<int>pq;
        for(auto it:mp){
            pq.push(it.second);
        }
        while(!pq.empty() and k>= pq.top()){
            k -= pq.top();
            pq.pop();
        }
        return pq.size();
    }
};