class Solution {
public:
    vector<vector<int>> validArrangement(vector<vector<int>>& pairs) {
        int n = pairs.size();
        unordered_map<int,vector<int>> adj;
        vector<vector<int>> res;
        unordered_map<int,int> in ,out;

        for(int i=0;i<n;i++){
            int u = pairs[i][0];
            int v = pairs[i][1];

            adj[u].push_back(v);

            out[u]++;
            in[v]++;
        }

        int start = pairs[0][0];

        for(auto it:adj){
            int node = it.first;
            if(out[node]-in[node]==1){
                start = node;
                break;
            }
        }

        stack<int> st;
        vector<int> euler;

        st.push(start);

        while(!st.empty()){
            int curr = st.top();

            if(!adj[curr].empty()){
                int ngbr = adj[curr].back();
                adj[curr].pop_back();
                st.push(ngbr);
                
            }
            else{

                euler.push_back(curr);
                st.pop();
            }
        }
        reverse(euler.begin(),euler.end());

        for(int i=0;i<euler.size()-1;i++){
            res.push_back({euler[i],euler[i+1]});
        }

        return res;
    }
};