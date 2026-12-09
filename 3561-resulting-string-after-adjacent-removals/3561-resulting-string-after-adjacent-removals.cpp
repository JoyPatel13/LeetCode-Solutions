class Solution {
public:
    string resultingString(string s) {
        stack<char> st;
        int n = s.size();
        st.push(s[0]);
        for(int i = 1; i<n; i++){
            if(st.empty()){
                st.push(s[i]);
                continue;
            }
            int first = st.top() ;
            int second = s[i];
            if(abs(first - second) == 1 || abs(first - second) == 25) {
                st.pop();
            }else{
                st.push(s[i]);
            }
        }

        if(st.empty()) return "";

        string ans = "";
        while(!st.empty()){
            ans+= st.top();
            st.pop();
        }
        reverse(ans.begin(), ans.end());
        return ans;
    }
};