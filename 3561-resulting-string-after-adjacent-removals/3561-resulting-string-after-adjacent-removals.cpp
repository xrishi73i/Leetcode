class Solution {
public:
    string resultingString(string s) {
        stack<char >st;
        for(auto &it :s){
            if(st.empty()){
                st.push(it);
            }else{
                int num = (it - 'a' + 1) - (st.top() - 'a' + 1 );
                if(abs(num) == 1 or abs(num) == 25){
                    st.pop();
                }else{
                    st.push(it);
                }
            }
        }
    string ans = "";
    while(!st.empty()){
        ans += st.top() ;
        st.pop();

    }
    reverse(ans.begin(),ans.end());
    return ans;


    }
};