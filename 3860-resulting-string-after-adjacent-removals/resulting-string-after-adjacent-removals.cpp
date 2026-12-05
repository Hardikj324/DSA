class Solution {
public:
    string resultingString(string s) {
        string res = "";
        stack<char> st;
        int n = s.size();

        for(int i=0;i<n;i++){
            char c = s[i];

            if(!st.empty() && 
              (abs(st.top() - c) == 1 || abs(st.top() - c) == 25)) {
                st.pop();
            }
            else {
                st.push(c);
            }
        }

        while(!st.empty()){
            res.push_back(st.top());
            st.pop();
        }
        reverse(res.begin(),res.end());
        return res;
    }
};