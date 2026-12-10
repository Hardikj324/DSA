class Solution {
public:
    vector<int> topoSort(unordered_map<int,vector<int>> &adj,int n,vector<int> &indegree){
        vector<int> res;
        queue<int> q;
        int count = 0;

        for(int i=0;i<n;i++){
            if(indegree[i]==0){
                q.push(i);
                count++;
            }
        }

        while(!q.empty()){
            int u = q.front();
            q.pop();
            res.push_back(u);

            for(auto v:adj[u]){
                indegree[v]--;

                if(indegree[v]==0){
                    count++;
                    q.push(v);
                }
            }
        }
        if(count==n)
            return res;
        return {};
    }
    vector<int> findOrder(int numCourses, vector<vector<int>>& prerequisites) {
        vector<int> indegree(numCourses,0);
        unordered_map<int,vector<int>> adj;

        for(auto pre:prerequisites){
            adj[pre[1]].push_back(pre[0]);
            indegree[pre[0]]++;
        }

        return topoSort(adj,numCourses,indegree);


    }
};