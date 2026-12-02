class Solution {
public:
    template <typename T>
    using minHeap = priority_queue<T,vector<T> , greater<T>>;
    int kthSmallest(vector<vector<int>>& mat, int k) {
        minHeap<vector<int>>pq;
        //will put the , val  , row , col 
        
        int cnt =0;
        for(int i=0;i<mat.size();i++){
            pq.push({
                mat[i][0],i,0  //val , row , col 
            });
        }
        while(!pq.empty()){
            auto curr = pq.top();
            int val = curr[0];
            int row = curr[1];
            int col = curr[2];
            cnt++;
            if(cnt ==k ){
                return val;
            }
            
            pq.pop();

            if(col + 1 < mat[0].size()){
                pq.push({mat[row][col + 1],row,col+1});
            }

        }
        return -1;
    }
};