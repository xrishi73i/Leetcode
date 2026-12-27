class Solution {
public:
    int sumOddLengthSubarrays(vector<int>& arr) {
        int n = arr.size();
        int ans =0;
        for(int i=0;i<n;i++){
            int cnt = (i+1) *(n-i);
            ans += arr[i] * ((cnt +1)/2);
        }
        return ans;
    }
};