class Solution {
public:
    int networkDelayTime(vector<vector<int>>& times, int n, int k) {

        vector<vector<pair<int,int>>> adj(n+1);

        for(auto &v : times){
            adj[v[0]].push_back({v[1], v[2]});
        }

        vector<int> vec(n+1, INT_MAX);

        priority_queue<pair<int,int>,
                       vector<pair<int,int>>,
                       greater<pair<int,int>>> pq;

        pq.push({0, k});
        vec[k] = 0;

        while(!pq.empty()){
            int node = pq.top().second;
            int dist = pq.top().first;
            pq.pop();

            if(dist > vec[node]) continue;

            for(auto &v : adj[node]){
                int adjNode = v.first;
                int adjdist = v.second;

                if(dist + adjdist < vec[adjNode]){
                    vec[adjNode] = dist + adjdist;
                    pq.push({vec[adjNode], adjNode});
                }
            }
        }

        int ans = 0;

        for(int i = 1; i <= n; i++){
            if(vec[i] == INT_MAX)
                return -1;

            ans = max(ans, vec[i]);
        }

        return ans;
    }
};