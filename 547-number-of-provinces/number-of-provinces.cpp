class Solution {
public:
    void dfs(unordered_map<int,vector<int>> &adj,vector<bool> &visited,int node){
        
        visited[node] = true;
        for(auto v:adj[node]){
            if(!visited[v])
                dfs(adj,visited,v);
        }
    }
    int findCircleNum(vector<vector<int>>& isConnected) {
        int n = isConnected.size();
        vector<bool> visited(n,false);
        unordered_map<int,vector<int>> adj;

        for(int i=0;i<n;i++){
            for(int j=0;j<n;j++){
                if(i!=j && isConnected[i][j]==1){
                    adj[i].push_back(j);
                }
            }
        }
        int count = 0;

        for(int i=0;i<n;i++){
            if(!visited[i]){
                dfs(adj,visited,i);
                count++;
            }
        }
    return count;
    }
};