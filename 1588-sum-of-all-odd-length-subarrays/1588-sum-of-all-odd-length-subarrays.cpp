class Solution {
public:
    int sumOddLengthSubarrays(vector<int>& arr) {
        int n = arr.size();
        int sum =0;int snt =0;
        for(int i=0;i<n;i++){
            snt =0;
            for(int j=i;j<n;j++){
                snt +=arr[j];
               if(((j-i)+1)%2 != 0){
                //odd length
                sum += snt;
                
               } 
               
            }
        }
        return sum;
    }
};