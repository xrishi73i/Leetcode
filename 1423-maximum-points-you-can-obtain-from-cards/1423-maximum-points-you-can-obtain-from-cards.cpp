class Solution {
public:
    int maxScore(vector<int>& cardPoints, int k) {
        int l = 0;
        int sum =0;
        int ans=0;
        int sleft =0;
        int sright =0;
        
        //first take all the cards from the begining . 
        for(int r =0;r<k;r++){
            sleft += cardPoints[r];
            ans = max(ans,sleft);
        }
        int right = cardPoints.size()-1;
        for(int r = k-1;r>=0;r--){
            sleft -=cardPoints[r];
            sright +=cardPoints[right];

            ans = max(ans,sleft + sright);
            right --;
        }
        return ans;
        
    }
};