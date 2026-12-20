class Solution {
public:
    vector<int> parent;
    vector<int> rank;
    int find(int a){
        if(a==parent[a]){
            return a;
        }

        return parent[a] = find(parent[a]);
    }

    void Union(int a,int b){
        int parenta = find(a);
        int parentb = find(b);

        int ranka = rank[parenta];
        int rankb = rank[parentb];

        if(parenta == parentb){
            return;
        }

        if(ranka==rankb){
            parent[parentb] = parenta;
            rank[parenta]++;
        }
        else if(ranka>rankb){
            parent[parentb] = parenta;
        }
        else{
            parent[parenta] = parentb;
        }
    }
    int makeConnected(int n, vector<vector<int>>& connections) {
        int e = n -1;
        parent.resize(n,0);
        rank.resize(n,0);

        for(int i=0;i<n;i++){
            parent[i] = i;
        }
        int m = connections.size();
        int count = 0;
        int left = 0;
        for(int i=0;i<m;i++){
            int a = connections[i][0];
            int b = connections[i][1];

            int parenta = find(a);
            int parentb = find(b);

            if(parenta == parentb){
                left++;
            }
            else{
                Union(a,b);
                count++;
            }
        }

        int required = e - count;

        if(left >= required){
            return required;
        }

        return -1;

        
    }
};