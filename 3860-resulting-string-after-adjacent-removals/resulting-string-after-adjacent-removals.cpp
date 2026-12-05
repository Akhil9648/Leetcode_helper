class Solution {
public:
    string resultingString(string s) {
        stack<char>st;
        for(auto it:s){
            if(!st.empty()){
                char c=st.top();
                if(abs(c-it)==1 || (c=='a' && it=='z') || (c=='z' && it=='a')){
                    st.pop();
                    continue;
                }
            }
            st.push(it);
        }
        string ans;
        while(!st.empty()){
            auto it=st.top();
            ans+=it;
            st.pop();
        }
        reverse(ans.begin(),ans.end());
        return ans;
    }
};