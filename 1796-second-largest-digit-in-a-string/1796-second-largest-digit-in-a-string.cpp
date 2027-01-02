class Solution {
public:
    int secondHighest(string s) {
        int maxi =-1;
        int secondMaxi = -1;
        for(auto &c:s){
            if(isdigit(c)){
                int num = c -'0';
                if(num > maxi){
                    secondMaxi = maxi; //keeping track of prev.
                    maxi = num;
                }
                else if(secondMaxi < num and num < maxi){
                    secondMaxi = num;
                }
            }
        }
        return secondMaxi;
    }
};