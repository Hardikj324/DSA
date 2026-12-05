class Solution {
public:
    string resultingString(string s) {
        string res = "";
        stack<char> st;
        int n = s.size();

        for(int i=0;i<n;i++){
            if(!st.empty() && abs((st.top()-'a') - (s[i]-'a'))==1){
                st.pop();
            }
            else if(!st.empty() && ((s[i]=='a' && st.top()=='z') || (s[i]=='z' && st.top()=='a')) ){
                st.pop();
            }
            else{
                st.push(s[i]);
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